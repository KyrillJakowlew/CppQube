cmake_minimum_required(VERSION 3.29)
project(ProjectQube)

set(CMAKE_CXX_STANDARD 26)

add_executable(ProjectQube main.cpp
        ColorPalette.cpp
        ColorPalette.h
        Renderer.cpp
        Renderer.h
        tool.h
        VideoRenderer.cpp
        VideoRenderer.h
        Point.cpp
        Point.h
        Face.cpp
        Face.h
        Qube.cpp
        Qube.h
        Light.cpp
        Light.h
)
