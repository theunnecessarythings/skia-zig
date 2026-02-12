#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
OUT_DIR="${ROOT_DIR}/docs"
OUT_TSV="${OUT_DIR}/zig-api-coverage.tsv"
OUT_MD="${OUT_DIR}/zig-api-coverage.md"
EXISTING_TSV="${OUT_TSV}"
TMP_RAW="$(mktemp)"
TMP_SORTED="$(mktemp)"
TMP_MD="$(mktemp)"
trap 'rm -f "${TMP_RAW}" "${TMP_SORTED}" "${TMP_MD}"' EXIT

mkdir -p "${OUT_DIR}"

if [[ ! -f "${EXISTING_TSV}" ]]; then
    EXISTING_TSV="/dev/null"
fi

awk -v OFS='\t' '
BEGIN {
    FS = "\t";
}

function trim(s) {
    gsub(/^[[:space:]]+/, "", s);
    gsub(/[[:space:]]+$/, "", s);
    return s;
}

function module_from_header(path, parts, n, base) {
    n = split(path, parts, "/");
    base = parts[n];
    sub(/\.h$/, "", base);
    return base;
}

function emit_decl(header, line_no, decl, mod, sym, status, zig_name, notes, m) {
    gsub(/[[:space:]]+/, " ", decl);
    if (!match(decl, /(skc_[A-Za-z0-9_]+)[[:space:]]*\(/, m)) {
        return;
    }
    sym = m[1];
    if (seen[sym]) {
        return;
    }
    seen[sym] = 1;
    mod = module_from_header(header);
    status = (sym in prior_status) ? prior_status[sym] : "todo";
    zig_name = (sym in prior_zig) ? prior_zig[sym] : "";
    notes = (sym in prior_notes) ? prior_notes[sym] : "";
    print mod, sym, header, line_no, status, zig_name, notes;
}

FNR == NR {
    if (FNR == 1) {
        next;
    }
    prior_status[$2] = $5;
    prior_zig[$2] = $6;
    prior_notes[$2] = $7;
    next;
}

{
    line = $0;
    if (!in_decl && line ~ /SKC_API/) {
        in_decl = 1;
        decl = line;
        decl_start = FNR;
    } else if (in_decl) {
        decl = decl " " line;
    }

    if (in_decl && line ~ /;/) {
        emit_decl(FILENAME, decl_start, decl);
        in_decl = 0;
        decl = "";
        decl_start = 0;
    }
}
END {
    if (in_decl && decl != "") {
        emit_decl(FILENAME, decl_start, decl);
    }
}
' "${EXISTING_TSV}" "${ROOT_DIR}"/include/skia/c/*.h > "${TMP_RAW}"

sort -t $'\t' -k1,1 -k2,2 "${TMP_RAW}" > "${TMP_SORTED}"

{
    printf "module\tsymbol\tc_header\tc_line\tstatus\tzig_symbol\tnotes\n"
    cat "${TMP_SORTED}"
} > "${OUT_TSV}"

{
    echo "# Zig API Coverage Tracker"
    echo
    echo "Generated from \`include/skia/c/*.h\` by \`tools/update_zig_coverage_tracker.sh\`."
    echo
    echo "## Summary"
    echo
    awk -F '\t' '
    NR == 1 { next }
    {
        total++;
        mod_total[$1]++;
        status_total[$5]++;
        key = $1 SUBSEP $5;
        mod_status[key]++;
    }
    END {
        printf "- Total C symbols tracked: **%d**\n", total;
        for (s in status_total) {
            printf "- Status `%s`: **%d**\n", s, status_total[s];
        }
        print "";
        print "### By Module";
        mods_count = 0;
        for (m in mod_total) {
            mods[++mods_count] = m;
        }
        n = asorti(mods, sorted_mod_idx);
        for (i = 1; i <= n; i++) {
            m = mods[sorted_mod_idx[i]];
            printf "- `%s`: %d", m, mod_total[m];
            # Inline status breakout.
            first = 1;
            for (s in status_total) {
                key = m SUBSEP s;
                if (mod_status[key] > 0) {
                    if (first) {
                        printf " (";
                        first = 0;
                    } else {
                        printf ", ";
                    }
                    printf "%s=%d", s, mod_status[key];
                }
            }
            if (!first) {
                printf ")";
            }
            printf "\n";
        }
    }' "${OUT_TSV}"
    echo
    echo "## Status Values"
    echo
    echo "- \`todo\`: Not started."
    echo "- \`in_progress\`: Wrapper currently being implemented."
    echo "- \`done\`: Idiomatic Zig wrapper implemented."
    echo "- \`raw_only\`: Exposed via \`@cImport\` only; no high-level wrapper yet."
    echo "- \`skipped\`: Intentionally not exposed in Zig public API."
    echo
    echo "## Update"
    echo
    echo '```sh'
    echo "make zig-coverage"
    echo '```'
} > "${TMP_MD}"

mv "${TMP_MD}" "${OUT_MD}"

echo "Wrote:"
echo "  ${OUT_TSV}"
echo "  ${OUT_MD}"
