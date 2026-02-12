const std = @import("std");
const c = @cImport({
    @cInclude("SDL2/SDL.h");
    @cInclude("SDL2/SDL_vulkan.h");
    @cInclude("vulkan/vulkan.h");
});

fn vkCheck(res: c.VkResult) !void {
    if (res != c.VK_SUCCESS) return error.VulkanCallFailed;
}

pub fn main() !void {
    if (c.SDL_Init(c.SDL_INIT_VIDEO | c.SDL_INIT_TIMER) != 0) {
        std.debug.print("SDL_Init failed: {s}\n", .{c.SDL_GetError()});
        return error.SdlInitFailed;
    }
    defer c.SDL_Quit();

    const window = c.SDL_CreateWindow(
        "skia-zig SDL Vulkan Demo",
        c.SDL_WINDOWPOS_CENTERED,
        c.SDL_WINDOWPOS_CENTERED,
        1280,
        720,
        c.SDL_WINDOW_SHOWN | c.SDL_WINDOW_VULKAN | c.SDL_WINDOW_RESIZABLE | c.SDL_WINDOW_ALLOW_HIGHDPI,
    ) orelse {
        std.debug.print("SDL_CreateWindow failed: {s}\n", .{c.SDL_GetError()});
        return error.CreateWindowFailed;
    };
    defer c.SDL_DestroyWindow(window);

    var ext_count: u32 = 0;
    if (c.SDL_Vulkan_GetInstanceExtensions(window, &ext_count, null) == c.SDL_FALSE) {
        std.debug.print("SDL_Vulkan_GetInstanceExtensions failed: {s}\n", .{c.SDL_GetError()});
        return error.QueryVkExtensionsFailed;
    }
    const exts = try std.heap.c_allocator.alloc([*c]const u8, ext_count);
    defer std.heap.c_allocator.free(exts);
    if (c.SDL_Vulkan_GetInstanceExtensions(window, &ext_count, @ptrCast(exts.ptr)) == c.SDL_FALSE) {
        std.debug.print("SDL_Vulkan_GetInstanceExtensions(list) failed: {s}\n", .{c.SDL_GetError()});
        return error.QueryVkExtensionsFailed;
    }

    const app_info = c.VkApplicationInfo{
        .sType = c.VK_STRUCTURE_TYPE_APPLICATION_INFO,
        .pNext = null,
        .pApplicationName = "skia-zig-vk-sdl",
        .applicationVersion = c.VK_MAKE_VERSION(0, 1, 0),
        .pEngineName = "none",
        .engineVersion = c.VK_MAKE_VERSION(0, 0, 0),
        .apiVersion = c.VK_API_VERSION_1_0,
    };
    const inst_info = c.VkInstanceCreateInfo{
        .sType = c.VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO,
        .pNext = null,
        .flags = 0,
        .pApplicationInfo = &app_info,
        .enabledLayerCount = 0,
        .ppEnabledLayerNames = null,
        .enabledExtensionCount = ext_count,
        .ppEnabledExtensionNames = @ptrCast(exts.ptr),
    };
    var instance: c.VkInstance = null;
    try vkCheck(c.vkCreateInstance(&inst_info, null, &instance));
    defer _ = c.vkDestroyInstance(instance, null);

    var surface: c.VkSurfaceKHR = null;
    if (c.SDL_Vulkan_CreateSurface(window, instance, &surface) == c.SDL_FALSE) {
        std.debug.print("SDL_Vulkan_CreateSurface failed: {s}\n", .{c.SDL_GetError()});
        return error.CreateSurfaceFailed;
    }
    defer c.vkDestroySurfaceKHR(instance, surface, null);

    var gpu_count: u32 = 0;
    try vkCheck(c.vkEnumeratePhysicalDevices(instance, &gpu_count, null));
    if (gpu_count == 0) return error.NoVulkanDevice;
    const gpus = try std.heap.c_allocator.alloc(c.VkPhysicalDevice, gpu_count);
    defer std.heap.c_allocator.free(gpus);
    try vkCheck(c.vkEnumeratePhysicalDevices(instance, &gpu_count, gpus.ptr));

    var phys: c.VkPhysicalDevice = null;
    var queue_family_index: u32 = 0;
    blk: for (gpus) |gpu| {
        var q_count: u32 = 0;
        c.vkGetPhysicalDeviceQueueFamilyProperties(gpu, &q_count, null);
        if (q_count == 0) continue;
        const qprops = try std.heap.c_allocator.alloc(c.VkQueueFamilyProperties, q_count);
        defer std.heap.c_allocator.free(qprops);
        c.vkGetPhysicalDeviceQueueFamilyProperties(gpu, &q_count, qprops.ptr);
        var i: u32 = 0;
        while (i < q_count) : (i += 1) {
            var present_supported: c.VkBool32 = 0;
            try vkCheck(c.vkGetPhysicalDeviceSurfaceSupportKHR(gpu, i, surface, &present_supported));
            const graphics = (qprops[i].queueFlags & c.VK_QUEUE_GRAPHICS_BIT) != 0;
            if (graphics and present_supported == c.VK_TRUE) {
                phys = gpu;
                queue_family_index = i;
                break :blk;
            }
        }
    }
    if (phys == null) return error.NoGraphicsPresentQueue;

    const queue_priority: f32 = 1.0;
    const queue_info = c.VkDeviceQueueCreateInfo{
        .sType = c.VK_STRUCTURE_TYPE_DEVICE_QUEUE_CREATE_INFO,
        .pNext = null,
        .flags = 0,
        .queueFamilyIndex = queue_family_index,
        .queueCount = 1,
        .pQueuePriorities = &queue_priority,
    };
    const swapchain_ext = [_][*c]const u8{c.VK_KHR_SWAPCHAIN_EXTENSION_NAME};
    const dev_info = c.VkDeviceCreateInfo{
        .sType = c.VK_STRUCTURE_TYPE_DEVICE_CREATE_INFO,
        .pNext = null,
        .flags = 0,
        .queueCreateInfoCount = 1,
        .pQueueCreateInfos = &queue_info,
        .enabledLayerCount = 0,
        .ppEnabledLayerNames = null,
        .enabledExtensionCount = 1,
        .ppEnabledExtensionNames = @ptrCast(&swapchain_ext),
        .pEnabledFeatures = null,
    };
    var device: c.VkDevice = null;
    try vkCheck(c.vkCreateDevice(phys, &dev_info, null, &device));
    defer _ = c.vkDestroyDevice(device, null);

    var queue: c.VkQueue = null;
    c.vkGetDeviceQueue(device, queue_family_index, 0, &queue);

    var caps: c.VkSurfaceCapabilitiesKHR = undefined;
    try vkCheck(c.vkGetPhysicalDeviceSurfaceCapabilitiesKHR(phys, surface, &caps));

    var fmt_count: u32 = 0;
    try vkCheck(c.vkGetPhysicalDeviceSurfaceFormatsKHR(phys, surface, &fmt_count, null));
    if (fmt_count == 0) return error.NoSurfaceFormats;
    const fmts = try std.heap.c_allocator.alloc(c.VkSurfaceFormatKHR, fmt_count);
    defer std.heap.c_allocator.free(fmts);
    try vkCheck(c.vkGetPhysicalDeviceSurfaceFormatsKHR(phys, surface, &fmt_count, fmts.ptr));
    const surface_format = fmts[0];

    var present_mode_count: u32 = 0;
    try vkCheck(c.vkGetPhysicalDeviceSurfacePresentModesKHR(phys, surface, &present_mode_count, null));
    var present_mode: c.VkPresentModeKHR = c.VK_PRESENT_MODE_FIFO_KHR;
    if (present_mode_count > 0) {
        const modes = try std.heap.c_allocator.alloc(c.VkPresentModeKHR, present_mode_count);
        defer std.heap.c_allocator.free(modes);
        try vkCheck(c.vkGetPhysicalDeviceSurfacePresentModesKHR(phys, surface, &present_mode_count, modes.ptr));
        for (modes) |m| {
            if (m == c.VK_PRESENT_MODE_MAILBOX_KHR) {
                present_mode = m;
                break;
            }
        }
    }

    var drawable_w: c_int = 0;
    var drawable_h: c_int = 0;
    c.SDL_Vulkan_GetDrawableSize(window, &drawable_w, &drawable_h);
    var extent = c.VkExtent2D{
        .width = @as(u32, @intCast(drawable_w)),
        .height = @as(u32, @intCast(drawable_h)),
    };
    if (caps.currentExtent.width != std.math.maxInt(u32)) {
        extent = caps.currentExtent;
    }

    var image_count = caps.minImageCount + 1;
    if (caps.maxImageCount > 0 and image_count > caps.maxImageCount) {
        image_count = caps.maxImageCount;
    }

    const sc_info = c.VkSwapchainCreateInfoKHR{
        .sType = c.VK_STRUCTURE_TYPE_SWAPCHAIN_CREATE_INFO_KHR,
        .pNext = null,
        .flags = 0,
        .surface = surface,
        .minImageCount = image_count,
        .imageFormat = surface_format.format,
        .imageColorSpace = surface_format.colorSpace,
        .imageExtent = extent,
        .imageArrayLayers = 1,
        .imageUsage = c.VK_IMAGE_USAGE_TRANSFER_DST_BIT,
        .imageSharingMode = c.VK_SHARING_MODE_EXCLUSIVE,
        .queueFamilyIndexCount = 0,
        .pQueueFamilyIndices = null,
        .preTransform = caps.currentTransform,
        .compositeAlpha = c.VK_COMPOSITE_ALPHA_OPAQUE_BIT_KHR,
        .presentMode = present_mode,
        .clipped = c.VK_TRUE,
        .oldSwapchain = null,
    };
    var swapchain: c.VkSwapchainKHR = null;
    try vkCheck(c.vkCreateSwapchainKHR(device, &sc_info, null, &swapchain));
    defer c.vkDestroySwapchainKHR(device, swapchain, null);

    var sc_img_count: u32 = 0;
    try vkCheck(c.vkGetSwapchainImagesKHR(device, swapchain, &sc_img_count, null));
    const sc_images = try std.heap.c_allocator.alloc(c.VkImage, sc_img_count);
    defer std.heap.c_allocator.free(sc_images);
    try vkCheck(c.vkGetSwapchainImagesKHR(device, swapchain, &sc_img_count, sc_images.ptr));
    var transitioned = try std.heap.c_allocator.alloc(bool, sc_img_count);
    defer std.heap.c_allocator.free(transitioned);
    @memset(transitioned, false);

    const pool_info = c.VkCommandPoolCreateInfo{
        .sType = c.VK_STRUCTURE_TYPE_COMMAND_POOL_CREATE_INFO,
        .pNext = null,
        .flags = c.VK_COMMAND_POOL_CREATE_RESET_COMMAND_BUFFER_BIT,
        .queueFamilyIndex = queue_family_index,
    };
    var cmd_pool: c.VkCommandPool = null;
    try vkCheck(c.vkCreateCommandPool(device, &pool_info, null, &cmd_pool));
    defer c.vkDestroyCommandPool(device, cmd_pool, null);

    const alloc_info = c.VkCommandBufferAllocateInfo{
        .sType = c.VK_STRUCTURE_TYPE_COMMAND_BUFFER_ALLOCATE_INFO,
        .pNext = null,
        .commandPool = cmd_pool,
        .level = c.VK_COMMAND_BUFFER_LEVEL_PRIMARY,
        .commandBufferCount = 1,
    };
    var cmd: c.VkCommandBuffer = null;
    try vkCheck(c.vkAllocateCommandBuffers(device, &alloc_info, &cmd));

    const sem_info = c.VkSemaphoreCreateInfo{
        .sType = c.VK_STRUCTURE_TYPE_SEMAPHORE_CREATE_INFO,
        .pNext = null,
        .flags = 0,
    };
    var image_available: c.VkSemaphore = null;
    var render_finished: c.VkSemaphore = null;
    try vkCheck(c.vkCreateSemaphore(device, &sem_info, null, &image_available));
    defer c.vkDestroySemaphore(device, image_available, null);
    try vkCheck(c.vkCreateSemaphore(device, &sem_info, null, &render_finished));
    defer c.vkDestroySemaphore(device, render_finished, null);

    const fence_info = c.VkFenceCreateInfo{
        .sType = c.VK_STRUCTURE_TYPE_FENCE_CREATE_INFO,
        .pNext = null,
        .flags = c.VK_FENCE_CREATE_SIGNALED_BIT,
    };
    var in_flight: c.VkFence = null;
    try vkCheck(c.vkCreateFence(device, &fence_info, null, &in_flight));
    defer c.vkDestroyFence(device, in_flight, null);

    var running = true;
    while (running) {
        var e: c.SDL_Event = undefined;
        while (c.SDL_PollEvent(&e) != 0) {
            if (e.type == c.SDL_QUIT) running = false;
            if (e.type == c.SDL_KEYDOWN and e.key.keysym.sym == c.SDLK_ESCAPE) running = false;
        }

        try vkCheck(c.vkWaitForFences(device, 1, &in_flight, c.VK_TRUE, std.math.maxInt(u64)));
        try vkCheck(c.vkResetFences(device, 1, &in_flight));

        var image_index: u32 = 0;
        const acq = c.vkAcquireNextImageKHR(device, swapchain, std.math.maxInt(u64), image_available, null, &image_index);
        if (acq == c.VK_ERROR_OUT_OF_DATE_KHR) {
            c.SDL_Delay(16);
            continue;
        }
        try vkCheck(acq);

        try vkCheck(c.vkResetCommandBuffer(cmd, 0));
        const begin_info = c.VkCommandBufferBeginInfo{
            .sType = c.VK_STRUCTURE_TYPE_COMMAND_BUFFER_BEGIN_INFO,
            .pNext = null,
            .flags = c.VK_COMMAND_BUFFER_USAGE_ONE_TIME_SUBMIT_BIT,
            .pInheritanceInfo = null,
        };
        try vkCheck(c.vkBeginCommandBuffer(cmd, &begin_info));

        if (!transitioned[image_index]) {
            const barrier = c.VkImageMemoryBarrier{
                .sType = c.VK_STRUCTURE_TYPE_IMAGE_MEMORY_BARRIER,
                .pNext = null,
                .srcAccessMask = 0,
                .dstAccessMask = 0,
                .oldLayout = c.VK_IMAGE_LAYOUT_UNDEFINED,
                .newLayout = c.VK_IMAGE_LAYOUT_PRESENT_SRC_KHR,
                .srcQueueFamilyIndex = c.VK_QUEUE_FAMILY_IGNORED,
                .dstQueueFamilyIndex = c.VK_QUEUE_FAMILY_IGNORED,
                .image = sc_images[image_index],
                .subresourceRange = .{
                    .aspectMask = c.VK_IMAGE_ASPECT_COLOR_BIT,
                    .baseMipLevel = 0,
                    .levelCount = 1,
                    .baseArrayLayer = 0,
                    .layerCount = 1,
                },
            };
            c.vkCmdPipelineBarrier(
                cmd,
                c.VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT,
                c.VK_PIPELINE_STAGE_BOTTOM_OF_PIPE_BIT,
                0,
                0,
                null,
                0,
                null,
                1,
                &barrier,
            );
            transitioned[image_index] = true;
        }

        try vkCheck(c.vkEndCommandBuffer(cmd));

        const wait_stages = [_]c.VkPipelineStageFlags{c.VK_PIPELINE_STAGE_TOP_OF_PIPE_BIT};
        const submit_info = c.VkSubmitInfo{
            .sType = c.VK_STRUCTURE_TYPE_SUBMIT_INFO,
            .pNext = null,
            .waitSemaphoreCount = 1,
            .pWaitSemaphores = &image_available,
            .pWaitDstStageMask = &wait_stages,
            .commandBufferCount = 1,
            .pCommandBuffers = &cmd,
            .signalSemaphoreCount = 1,
            .pSignalSemaphores = &render_finished,
        };
        try vkCheck(c.vkQueueSubmit(queue, 1, &submit_info, in_flight));

        const present_info = c.VkPresentInfoKHR{
            .sType = c.VK_STRUCTURE_TYPE_PRESENT_INFO_KHR,
            .pNext = null,
            .waitSemaphoreCount = 1,
            .pWaitSemaphores = &render_finished,
            .swapchainCount = 1,
            .pSwapchains = &swapchain,
            .pImageIndices = &image_index,
            .pResults = null,
        };
        _ = c.vkQueuePresentKHR(queue, &present_info);
    }

    _ = c.vkDeviceWaitIdle(device);
}
