#include "document_parser.hpp"

#include <fstream>
#include <sstream>
#include <filesystem>
#include <stdexcept>

namespace fs = std::filesystem;

Document DocumentParser::parseDocument(int id , const std::string& filepath){
    // opening file 
    std::ifstream file(filepath) ;

    // getting name of file
    std::string filename = fs::path(filepath).filename().string() ;

    if(!file.is_open()){
        throw std::runtime_error("Unable to open file: " + filepath) ;
    }

    std::stringstream buffer ;

    // access file stream buffer and transfer all that file content in string stream

    buffer << file.rdbuf() ;

    // return accumulated content as a string 
    std::string content = buffer.str() ;

    // populating our doc object 
    Document doc ;

    doc.id = id ;
    doc.filename = filename ;
    doc.filepath = filepath ;
    doc.content = content ;

    return doc ;

}