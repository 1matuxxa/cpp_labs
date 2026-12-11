#include "Task.h"
#include <iostream>
#include <fstream>

bool Task::decreaseElementsByOne
(const std::string& inFilename, const std::string& outFilename) {
    std::ifstream in(inFilename);
    std::ofstream out(outFilename, std::ios::trunc);
    if (!in.is_open() || !out.is_open()) {
        std::cout << "Ошибка открытия файлов\n";
        return false;
    }

    int x;
    std::cout << "\nБыло -> Стало:\n";
    while (in >> x) {
        out << (x - 1) << '\n';
        std::cout << x << " -> " << (x - 1) << std::endl;
    }

    in.close();
    out.close();
    return true;
}

void Task::task4Run
(const std::string& inFilename, const std::string& outFilename) {
    if (inFilename.empty() || outFilename.empty()) {
        std::cout << "Ошибка: имена файлов не могут быть пустыми!\n";
        return;
    }

    decreaseElementsByOne(inFilename, outFilename);
}