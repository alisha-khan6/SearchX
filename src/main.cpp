#include <iostream>
#include "document_parser.hpp"

using namespace std;

int main() {
    DocumentParser parser;

    // checking our parseDocument function 
    try {
        Document doc = parser.parseDocument(
            1, "data/sample_documents/AI.txt"
        );

        std::cout << "ID: " << doc.id << '\n';
        std::cout << "Filename: " << doc.filename << '\n';
        std::cout << "Filepath: " << doc.filepath << '\n';
        std::cout << "Content:\n" << doc.content << '\n';
    }
    catch (const std::exception& e) {
        std::cerr << e.what() << '\n';
        return 1;
    }

    return 0;
}