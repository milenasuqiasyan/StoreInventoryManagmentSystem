cmake_minimum_required(VERSION 3.16)

project(storeinventory)

set (CMAKE_CXX_STANDARD 17)
set (CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(storeinventory
src/main.cpp
src/product.cpp
src/inventory.cpp
src/electronics.cpp
) 

target_include_directories(storeinventory PRIVATE src)