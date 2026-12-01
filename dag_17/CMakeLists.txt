cmake_minimum_required(VERSION 3.20)
project(day17 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(day17_01_masks 01_masks.cpp)

add_executable(day17_02_toggle 02_toggle.cpp)

add_executable(day17 main.cpp)
