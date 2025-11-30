#pragma once

#include "vkt_window.hpp"

#include <string>
#include <vector>
#include <stdexcept>
#include <cstring>
#include <iostream>
#include <optional>
#include <set>

struct QueueFamilyIndices {
    std::optional<uint32_t> graphicsFamily;
    std::optional<uint32_t> presentFamily;

    bool isComplete() { return graphicsFamily.has_value() && presentFamily.has_value(); }
};

struct SwapChainSupportDetails {
    VkSurfaceCapabilitiesKHR capabilities;
    std::vector<VkSurfaceFormatKHR> formats; 
    std::vector<VkPresentModeKHR> presentModes; 
};

class VktDevice { 
public:
#ifdef NDEBUG
  const bool enableValidationLayers = false;
#else
  const bool enableValidationLayers = true;
#endif

  VktDevice(VktWindow &window);
  ~VktDevice();

  // Not copyable or movable
  VktDevice(const VktDevice &) = delete;
  void operator=(const VktDevice &) = delete;
  VktDevice(VktDevice &&) = delete;
  VktDevice &operator=(VktDevice &&) = delete;

  VkDevice device() { return device_; }
  VkSurfaceKHR surface() { return surface_; }
  VkQueue graphicsQueue() { return graphicsQueue_; }
  VkQueue presentQueue() { return presentQueue_; }

  SwapChainSupportDetails getSwapChainSupport() { return querySwapChainSupport(physicalDevice); }
  QueueFamilyIndices findPhysicalQueueFamilies() { return findQueueFamilies(physicalDevice); }

private:
    void initVulkan();

    void createInstance();
    void setupDebugMessenger(); 
    void pickPhysicalDevice();
    void createLogicalDevice();
    void createSurface();

    // helper functions
    std::vector<const char *> getRequiredExtensions();
    bool checkValidationLayerSupport();
    void populateDebugMessengerCreateInfo(VkDebugUtilsMessengerCreateInfoEXT &createInfo); 
    bool isDeviceSuitable(VkPhysicalDevice device);
    QueueFamilyIndices findQueueFamilies(VkPhysicalDevice device);
    bool checkDeviceExtensionSupport(VkPhysicalDevice device);
    SwapChainSupportDetails querySwapChainSupport(VkPhysicalDevice device);

    VkInstance instance;
    VktWindow &window; 
    VkDebugUtilsMessengerEXT debugMessenger; 
    VkPhysicalDevice physicalDevice = VK_NULL_HANDLE; 

    VkDevice device_; 
    VkQueue graphicsQueue_;
    VkSurfaceKHR surface_; 
    VkQueue presentQueue_; 

    const std::vector<const char *> deviceExtensions = {VK_KHR_SWAPCHAIN_EXTENSION_NAME}; 
    const std::vector<const char*> validationLayers = {"VK_LAYER_KHRONOS_validation"};
};