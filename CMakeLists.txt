cmake_minimum_required(VERSION 3.16)          # minimum CMake version 

project(SearchX VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

#defines execuatable and source files 
add_executable(SearchX
    src/main.cpp
    src/document_parser.cpp
)

# specified where to look for header files 
target_include_directories(SearchX PRIVATE include)