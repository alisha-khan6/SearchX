#include "document.hpp"
#include <vector>
#include <string>
#pragma once 

class DocumentParser{
public :
    // read file content and extract its filename 
    Document parseDocument(int id , const std::string& filepath) ;

    // discover all .txt files and call above function for each file
    std::vector<Document> parseDirectory(std::string& directorypath) ;
};

// std::string&  as we don't want to create any copy of string while protcting original data 
// std::string&  as we don't want to create any copy of string while protcting original data 