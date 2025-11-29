#include <string>
#include <iostream>
#include "printResult.h"
#include "findThirdComma.h"
#define NOMINMAX
#include <windows.h>
#include "readFileToString.h"
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string filename = "t.txt";
    string fileContent;
    int line, pos;
    
    if (!readFileToString(filename, fileContent)) {
        cout << "Не вдалось відкрити файл " << filename << endl;
        return 1;
    }

    cout << "Початковий текст файлу:\n" << fileContent << "\n\n";

    if (findThirdComma(filename, line, pos)) {
        printResult(line, pos);
       
    }
    
    else {
        cout << "Помилка або у файлі менше трьох ком.\n";
    }

    return 0;
}
