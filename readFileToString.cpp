#include "readFileToString.h"
#include <fstream>
#include <iostream>

bool readFileToString(const std::string& filename, std::string& content) {
    std::ifstream fin(filename);
    if (!fin.is_open()) return false;

    content.assign((std::istreambuf_iterator<char>(fin)),
        std::istreambuf_iterator<char>());
    return true;
}
