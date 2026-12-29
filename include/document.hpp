#pragma once
#include <string>

struct Document{
    int id ;
    std::string filename ;
    std::string filepath ;
    std::string content ;
} ;

// #pragma once prevents the duplicate defintion errors
// when multiple sources or header files #include the same header
// like document_parser.hpp and search_engine.hpp will include this 
// this document.hpp and in main.cpp we will include both of them , then the compiler will only process
// document.hpp once , not seperately for document_parser.hpp and search_engine_hpp 