#include "skia/c/common.h"

int skc_version_major(void) { return SKC_CAPI_VERSION_MAJOR; }

int skc_version_minor(void) { return SKC_CAPI_VERSION_MINOR; }

int skc_version_patch(void) { return SKC_CAPI_VERSION_PATCH; }

const char* skc_version_string(void) { return "0.1.0"; }
