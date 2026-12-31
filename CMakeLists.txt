cmake_minimum_required(VERSION 3.20)
project(image-editor LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(editor
            main.cpp
            src/Transformation.cpp
            src/Invert.cpp
            src/Brightness.cpp
            src/Rotate.cpp
            src/Image.cpp
)