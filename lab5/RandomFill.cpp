#include "RandomFill.h"
#include <iostream>
#include <fstream>
#include <cstdlib>

bool fillBinaryRandom(const std::string& filename, 
    int count, int minVal, int maxVal) {
    std::ofstream out(filename, std::ios::binary);
    if (!out.is_open()) {
        std::cout << "Ошибка открытия файла " << filename << std::endl;
        return false;
    }

    for (int i = 0; i < count; i++) {
        int x = minVal + std::rand() % (maxVal - minVal + 1);
        out.write((char*)&x, sizeof(int));
    }

    out.close();
    return true;
}

bool fillTextColumnRandom(const std::string& filename, 
    int count, int minVal, int maxVal) {
    std::ofstream out(filename);
    if (!out.is_open()) {
        std::cout << "Ошибка открытия файла " << filename << std::endl;
        return false;
    }

    for (int i = 0; i < count; i++) {
        int x = minVal + std::rand() % (maxVal - minVal + 1);
        out << x << '\n';
    }

    out.close();
    return true;
}

bool fillTextRowRandom(const std::string& filename, int rows, 
    int cols, int minVal, int maxVal) {
    std::ofstream out(filename);
    if (!out.is_open()) {
        std::cout << "Ошибка открытия файла " << filename << std::endl;
        return false;
    }

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            int x = minVal + std::rand() % (maxVal - minVal + 1);
            out << x << " ";
        }
        out << '\n';
    }

    out.close();
    return true;
}