#include "Task.h"
#include <iostream>
#include <fstream>

bool Task::calcDiffFirstAndMaxBinary
(const std::string& filename, int& first, int& maxVal) {
    std::ifstream in(filename, std::ios::binary);
    if (!in.is_open()) {
        std::cout << "Не удалось открыть файл!\n";
        return false;
    }

    int x;
    bool isFirst = true;

    while (in.read((char*)&x, sizeof(int))) {
        if (isFirst) {
            first = x;
            maxVal = x;
            isFirst = false;
        } else if (x > maxVal) {
            maxVal = x;
        }
    }
    in.close();

    if (isFirst) {
        std::cout << "Файл пуст!\n";
        return false;
    }

    return true;
}

void Task::task1Run(const std::string& filename) {
    if (filename.empty()) {
        std::cout << "Ошибка: имя файла не может быть пустым!\n";
        return;
    }

    int first = 0;
    int maxVal = 0;

    if (!calcDiffFirstAndMaxBinary(filename, first, maxVal)) {
        return;
    }

    printBinaryFile(filename);
    std::cout << "Первый элемент: " << first << std::endl;
    std::cout << "Максимальный элемент: " << maxVal << std::endl;
    std::cout << "Разность (первый - максимальный): " 
    << first - maxVal << std::endl;
}