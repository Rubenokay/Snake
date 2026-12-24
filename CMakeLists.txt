cmake_minimum_required(VERSION 3.16)
project(Snake CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Debug)
endif()

add_executable(snake main.cpp)
target_compile_options(snake PRIVATE -Wall -Wextra)
target_link_libraries(snake PRIVATE raylib GL m pthread dl rt X11)
