#pragma once

#include "vkt_device.hpp"

#include <vulkan/vulkan.h>

#include <cstdint>
#include <limits>
#include <algorithm>

class VktSwapChain {
public:
    static constexpr int MAX_FRAMES_IN_FLIGHT = 2;

    VktSwapChain(VktDevice &deviceRef, VkExtent2D extent);
    ~VktSwapChain();

    // Not copyable or movable
    VktSwapChain(const VktSwapChain &) = delete;
    void operator=(const VktSwapChain &) = delete;

private:
    void createSwapChain();
    void createImageViews();

    // helper functions
    VkSurfaceFormatKHR chooseSwapSurfaceFormat(
        const std::vector<VkSurfaceFormatKHR>& availableFormats);
    VkPresentModeKHR chooseSwapPresentMode(
        const std::vector<VkPresentModeKHR>& availablePresentModes);
    VkExtent2D chooseSwapExtent(const VkSurfaceCapabilitiesKHR& capabilities);

    VktDevice &device; 
    VkExtent2D windowExtent; 

    VkSwapchainKHR swapChain;

    std::vector<VkImage> swapChainImages; 
    std::vector<VkImageView> swapChainImageViews; 

    VkFormat swapChainImageFormat;
    VkExtent2D swapChainExtent;
};