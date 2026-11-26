cmake_minimum_required(VERSION 3.20)
project(day16 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Threads REQUIRED)

add_executable(day16_01_group 01_group.cpp)

add_executable(day16_02_split 02_split.cpp)

add_executable(day16_03_merge 03_merge.cpp)

add_executable(day16 main.cpp)
target_link_libraries(day16 PRIVATE Threads::Threads)
