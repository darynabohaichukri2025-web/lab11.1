#include "findThirdComma.h"
#include <fstream>
#include <string>

bool findThirdComma(const std::string& filename, int& lineNumber, int& positionInLine) {
    std::ifstream fin(filename);
    if (!fin.is_open())
        return false;

    std::string line;
    int currentLine = 0;
    int commaCount = 0;

    while (getline(fin, line)) {
        currentLine++;
        for (int i = 0; i < line.size(); i++) {
            if (line[i] == ',') {
                commaCount++;
                if (commaCount == 3) {
                    lineNumber = currentLine;   // i
                    positionInLine = i + 1;     // j (позиція №1, не з 0)
                    return true;
                }
            }
        }
    }
    return false;
}
