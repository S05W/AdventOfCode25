cmake_minimum_required(VERSION 3.10)

project(Day5)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

add_executable(Day5
    main.cpp
    src/inrange.cpp
)