#define GL_SILENCE_DEPRECATION
#include <stdio.h>
#include <stdlib.h>
#include "GLFW/glfw3.h"

int main(void)
{
    if (!glfwInit()) 
    {
        fprintf(stderr, "Failed to initialize GLFW\n");
        return 1;
    }

    // Manually allocate memory for the window pointer
    GLFWwindow **windowPtr = malloc(sizeof(GLFWwindow*));
    if (windowPtr == NULL) 
    {
        fprintf(stderr, "Failed to allocate memory for window pointer\n");
        glfwTerminate();
        return 1;
    }

    *windowPtr = glfwCreateWindow(1000, 800, "Hello world!", NULL, NULL);
    if (!*windowPtr) 
    {
        fprintf(stderr, "Failed to create GLFW window\n");
        free(windowPtr);
        windowPtr = NULL; // Avoid dangling pointer
        glfwTerminate();
        return 1;
    }

    glfwMakeContextCurrent(*windowPtr);

    while (!glfwWindowShouldClose(*windowPtr)) 
    {
        glClear(GL_COLOR_BUFFER_BIT);
        glfwSwapBuffers(*windowPtr);
        glfwPollEvents();
    }

    glfwDestroyWindow(*windowPtr);
    free(windowPtr); // Free manually allocated memory
    glfwTerminate();
    windowPtr = NULL; // Avoid dangling pointer

    return 0;
}
