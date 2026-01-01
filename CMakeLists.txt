cmake_minimum_required(VERSION 4.0)
project(Using_SFINAE_to_Control_Overload_Resolution)

set(CMAKE_CXX_STANDARD 20)

add_executable(Using_SFINAE_to_Control_Overload_Resolution main.cpp
        Rendering.h
        Rock.h
        main1.cpp
)
