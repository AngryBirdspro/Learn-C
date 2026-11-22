#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <vulkan/vulkan.h>

int main(void) {
    VkApplicationInfo appInfo;
    memset(&appInfo, 0, sizeof(appInfo));
    appInfo.sType = VK_STRUCTURE_TYPE_APPLICATION_INFO;
    appInfo.pApplicationName = "Tom's C Vulkan Test";
    appInfo.applicationVersion = VK_MAKE_VERSION(1, 0, 0);
    appInfo.pEngineName = "No Engine";
    appInfo.engineVersion = VK_MAKE_VERSION(1, 0, 0);
    appInfo.apiVersion = VK_API_VERSION_1_2; // MoltenVK supports up to 1.2/1.3

    // macOS requires these extensions for MoltenVK to work
    const char* extensions[] = {
        "VK_KHR_portability_enumeration",
        "VK_KHR_surface"
    };

    VkInstanceCreateInfo createInfo;
    memset(&createInfo, 0, sizeof(createInfo));
    createInfo.sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO;
    createInfo.pApplicationInfo = &appInfo;
    createInfo.enabledExtensionCount = 2;
    createInfo.ppEnabledExtensionNames = extensions;
    
    // CRITICAL: Tell Vulkan to look for the portability layer (MoltenVK)
    createInfo.flags |= VK_INSTANCE_CREATE_ENUMERATE_PORTABILITY_BIT_KHR;

    VkInstance instance;
    VkResult result = vkCreateInstance(&createInfo, NULL, &instance);
    
    if (result != VK_SUCCESS) {
        fprintf(stderr, "Failed to create Vulkan instance! Error code: %d\n", result);
        return EXIT_FAILURE;
    }

    printf("Vulkan instance created successfully in C!\n\n");

    // --- Let's find your M3 GPU! ---
    uint32_t deviceCount = 0;
    vkEnumeratePhysicalDevices(instance, &deviceCount, NULL);
    
    if (deviceCount == 0) {
        printf("No Vulkan-capable GPUs found.\n");
    } else {
        printf("Found %u Vulkan-capable GPU(s):\n", deviceCount);
        VkPhysicalDevice* devices = (VkPhysicalDevice*)malloc(deviceCount * sizeof(VkPhysicalDevice));
        vkEnumeratePhysicalDevices(instance, &deviceCount, devices);
        
        for (uint32_t i = 0; i < deviceCount; i++) {
            VkPhysicalDeviceProperties deviceProperties;
            vkGetPhysicalDeviceProperties(devices[i], &deviceProperties);
            printf(" - GPU %u: %s\n", i + 1, deviceProperties.deviceName);
        }
        free(devices);
    }

    // Cleanup
    vkDestroyInstance(instance, NULL);
    return EXIT_SUCCESS;
}