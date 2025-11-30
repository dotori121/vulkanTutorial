#pragma once

#define GLFW_INCLUDE_VULKAN
#include <GLFW/glfw3.h>

#include <string>
#include <stdexcept>

class VktWindow {
public:
    VktWindow(int w, int h, std::string name); 
    ~VktWindow();

    // Not copyable or movable
    VktWindow(const VktWindow &) = delete;
    VktWindow &operator=(const VktWindow &) = delete;

    bool shouldClose() { return glfwWindowShouldClose(window); }

    void createWindowSurface(VkInstance instance, VkSurfaceKHR *surface);
    
private:
    void initWindow();

    const int width;
    const int height;

    std::string windowName; 
    GLFWwindow* window; 
};