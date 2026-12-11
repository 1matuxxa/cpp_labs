#include "Task.h"
#include <iostream>
#include <fstream>
#include <cctype>

int Task::copyLinesStartingWith
(const std::string& inFilename, const std::string& outFilename, char ch) {
    std::ifstream in(inFilename);
    std::ofstream out(outFilename, std::ios::trunc);
    if (!in.is_open() || !out.is_open()) {
        std::cout << "Ошибка открытия файлов!\n";
        return -1;
    }

    std::string line;
    int count = 0;
    std::cout << "\nПодходящие строки (записаны в " << outFilename << "):\n";

    while (std::getline(in, line)) {
        if (!line.empty() && std::tolower((unsigned char)line[0]) == 
        std::tolower((unsigned char)ch)) {
            out << line << '\n';
            std::cout << line << std::endl;
            count++;
        }
    }

    in.close();
    out.close();
    return count;
}

void Task::task6Run
(const std::string& inFilename, const std::string& outFilename, char ch) {
    if (inFilename.empty() || outFilename.empty()) {
        std::cout << "Ошибка: имена файлов не могут быть пустыми!\n";
        return;
    }

    int copied = copyLinesStartingWith(inFilename, outFilename, ch);
    if (copied == 0) {
        std::cout << "Таких строк нет\n";
    }
}