cmake_minimum_required(VERSION 3.14)
project(02_vulkanTutorial CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

find_package(Vulkan 1.3 REQUIRED)
find_package(glfw3 3.3 REQUIRED)

set(PROJECT_SOURCES
    main.cpp 
    src/application.cpp 
    src/vkt_window.cpp 
    src/vkt_device.cpp
    src/vkt_swap_chain.cpp 
    src/vkt_pipeline.cpp 
    src/vkt_model.cpp
)

add_executable(02_vulkanTutorial ${PROJECT_SOURCES})

target_include_directories(02_vulkanTutorial PUBLIC 
    "${CMAKE_CURRENT_SOURCE_DIR}/src" 
    "${CMAKE_CURRENT_SOURCE_DIR}"
)

target_link_libraries(02_vulkanTutorial PRIVATE 
    Vulkan::Vulkan
    glfw
)
