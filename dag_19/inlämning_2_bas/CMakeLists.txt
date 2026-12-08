cmake_minimum_required(VERSION 3.20)
project(day19_host_tests LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(host_tests host_tests.cpp)

enable_testing()
add_test(NAME day19_alarm_threshold COMMAND host_tests)
