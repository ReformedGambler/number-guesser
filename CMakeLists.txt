cmake_minimum_required(VERSION 3.15)
project(pp_frames)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(pp_frames main.cpp results.cpp results.h)
