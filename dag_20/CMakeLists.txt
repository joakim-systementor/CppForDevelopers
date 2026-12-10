cmake_minimum_required(VERSION 3.20)
project(day20 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(day20_01_review 01_review.cpp)
add_executable(day20_02_growing_array 02_growing_array.cpp)
add_executable(day20 main.cpp)
