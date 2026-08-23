cmake_minimum_required(VERSION 3.16)
project(orderbook_cli CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release)
endif()

add_executable(orderbook
    src/main.cpp
)

target_include_directories(orderbook PRIVATE include)
