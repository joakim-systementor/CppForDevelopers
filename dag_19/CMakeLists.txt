cmake_minimum_required(VERSION 3.20)
project(day19 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(day19_01_reading 01_reading.cpp)

add_executable(day19_02_host_error 02_host_error.cpp)

add_executable(day19 main.cpp)
