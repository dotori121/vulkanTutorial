#pragma once

#include "vkt_window.hpp"
#include "vkt_device.hpp"
#include "vkt_swap_chain.hpp"
#include "vkt_pipeline.hpp"
#include "vkt_model.hpp"

class HelloTriangleApplication {
public:
    static constexpr int WIDTH = 800;
    static constexpr int HEIGHT = 600;

    HelloTriangleApplication();
    ~HelloTriangleApplication();

    // Not copyable or movable
    HelloTriangleApplication(const HelloTriangleApplication &) = delete;
    HelloTriangleApplication &operator=(const HelloTriangleApplication &) = delete;

    void run();

private:
    void initVulkan();
    void mainLoop();
    void cleanup();

    VktWindow vktWindow{WIDTH, HEIGHT, "Hello Vulkan!"};
    VktDevice vktDevice{vktWindow};
    
};