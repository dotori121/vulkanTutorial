#include "application.hpp"

HelloTriangleApplication::HelloTriangleApplication() { 
    initVulkan();
}

HelloTriangleApplication::~HelloTriangleApplication() { 
    cleanup();
}

void HelloTriangleApplication::run() {
    mainLoop();
}


void HelloTriangleApplication::initVulkan() {

}

void HelloTriangleApplication::mainLoop() {
    while(!vktWindow.shouldClose()){
        glfwPollEvents();
    }
}

void HelloTriangleApplication::cleanup() {

}