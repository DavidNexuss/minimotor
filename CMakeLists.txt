cmake_minimum_required(VERSION 3.10)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_CXX_FLAGS_DEBUG "-fsanitize=address -g")
set(CMAKE_CXX_FLAGS_RELEASE "-O3 -ftree-vectorize -march=native -fopenmp")
set(CMAKE_COMPILE_WARNING_AS_ERROR OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_CXX_STANDARD 20)
set(DOXYGEN_GENERATE_TREEVIEW YES)

project(minimotor)

find_package(OpenMP)
find_package(glm REQUIRED)

set(GLFW_USE_WAYLAND OFF CACHE BOOL "Disable Wayland support in GLFW")
set(GLFW_BUILD_WAYLAND OFF CACHE BOOL "Disable Wayland support in GLFW")
set(GLFW_BUILD_X11 ON CACHE BOOL "Enable X11 support in GLFW")

add_subdirectory(lib/angel/sdk/angelscript/projects/cmake)
add_subdirectory(lib/glfw)
include_directories(lib/json/include)

file(GLOB_RECURSE SRC 
  src/*.cpp src/*.c
)

add_executable(minimotor ${SRC})
target_include_directories(minimotor PUBLIC src lib include)
target_link_libraries(minimotor glfw angelscript)
