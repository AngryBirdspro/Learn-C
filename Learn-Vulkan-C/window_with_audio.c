#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <vulkan/vulkan.h>
#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>
#include <AL/al.h>
#include <AL/alc.h>

int main(void) {
    // --- 1. INITIALIZE GLFW & VULKAN WINDOW ---
    if (!glfwInit()) {
        printf("Failed to initialize GLFW\n");
        return EXIT_FAILURE;
    }
    glfwWindowHint(GLFW_CLIENT_API, GLFW_NO_API);
    GLFWwindow* window = glfwCreateWindow(800, 600, "Vulkan + OpenAL (C)", NULL, NULL);
    if (!window) {
        printf("Failed to create GLFW window\n");
        glfwTerminate();
        return EXIT_FAILURE;
    }

    // --- 2. INITIALIZE VULKAN INSTANCE & SURFACE ---
    VkApplicationInfo appInfo = {0};
    appInfo.sType = VK_STRUCTURE_TYPE_APPLICATION_INFO;
    appInfo.pApplicationName = "Vulkan Audio App";
    appInfo.apiVersion = VK_API_VERSION_1_2;

    uint32_t glfwExtensionCount = 0;
    const char** glfwExtensions = glfwGetRequiredInstanceExtensions(&glfwExtensionCount);
    uint32_t totalExtensionCount = glfwExtensionCount + 1;
    const char** extensions = malloc(totalExtensionCount * sizeof(const char*));
    for (uint32_t i = 0; i < glfwExtensionCount; i++) {
        extensions[i] = glfwExtensions[i];
    }
    extensions[glfwExtensionCount] = "VK_KHR_portability_enumeration";

    VkInstanceCreateInfo createInfo = {0};
    createInfo.sType = VK_STRUCTURE_TYPE_INSTANCE_CREATE_INFO;
    createInfo.pApplicationInfo = &appInfo;
    createInfo.enabledExtensionCount = totalExtensionCount;
    createInfo.ppEnabledExtensionNames = extensions;
    createInfo.flags |= VK_INSTANCE_CREATE_ENUMERATE_PORTABILITY_BIT_KHR;

    VkInstance instance;
    if (vkCreateInstance(&createInfo, NULL, &instance) != VK_SUCCESS) {
        printf("Failed to create Vulkan instance!\n");
        free(extensions);
        return EXIT_FAILURE;
    }
    free(extensions);

    VkSurfaceKHR surface;
    if (glfwCreateWindowSurface(instance, window, NULL, &surface) != VK_SUCCESS) {
        printf("Failed to create window surface!\n");
        vkDestroyInstance(instance, NULL);
        return EXIT_FAILURE;
    }
    printf("[Vulkan] Window and Surface created successfully!\n");

    // --- 3. INITIALIZE OPENAL ---
    ALCdevice* device = alcOpenDevice(NULL);
    if (!device) {
        printf("Failed to open OpenAL audio device!\n");
    } else {
        ALCcontext* context = alcCreateContext(device, NULL);
        if (!alcMakeContextCurrent(context)) {
            printf("Failed to make OpenAL context current!\n");
        } else {
            printf("[OpenAL] Audio initialized successfully!\n");
            printf("[OpenAL] Renderer: %s\n", alGetString(AL_RENDERER));
        }
    }

    // --- 4. MAIN LOOP ---
    printf("Entering main loop. Close the window to exit.\n");
    while (!glfwWindowShouldClose(window)) {
        glfwPollEvents(); 
        // (Game logic and rendering would go here)
    }

    // --- 5. CLEANUP ---
    // Cleanup OpenAL
    ALCcontext* currentContext = alcGetCurrentContext();
    if (currentContext) {
        alcMakeContextCurrent(NULL);
        alcDestroyContext(currentContext);
    }
    if (device) {
        alcCloseDevice(device);
    }
    printf("[OpenAL] Cleaned up.\n");

    // Cleanup Vulkan & GLFW
    vkDestroySurfaceKHR(instance, surface, NULL);
    vkDestroyInstance(instance, NULL);
    glfwDestroyWindow(window);
    glfwTerminate();
    printf("[Vulkan] Cleaned up. Exiting cleanly.\n");
    
    return EXIT_SUCCESS;
}
