#include "Task.h"
#include <iostream>
#include <fstream>
#include <cstdlib>

int Task::inputInt(const std::string& msg, int minVal, int maxVal) {
    int x;
    while (true) {
        std::cout << msg;
        if (std::cin >> x && std::cin.peek() == 
        '\n' && x >= minVal && x <= maxVal) {
            std::cin.ignore(10000, '\n');
            return x;
        }
        std::cout << "Ошибка! Введите целое число от " 
        << minVal << " до " << maxVal << "\n";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
}

double Task::inputDouble(const std::string& msg, 
    double minVal, double maxVal) {
    double x;
    while (true) {
        std::cout << msg;
        if (std::cin >> x && std::cin.peek() == 
        '\n' && x >= minVal && x <= maxVal) {
            std::cin.ignore(10000, '\n');
            return x;
        }
        std::cout << "Ошибка! Введите число от " 
        << minVal << " до " << maxVal << ".\n";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
}

std::string Task::inputExistingFile(const std::string& msg) {
    std::string filename;
    while (true) {
        std::cout << msg;
        std::getline(std::cin, filename);

        if (!filename.empty()) {
            std::ifstream test(filename);
            if (test.is_open()) {
                test.close();
                return filename;
            }
        }
        std::cout << "Ошибка! Файл не найден\n";
    }
}

bool Task::fillBinaryFile(const std::string& filename, 
    int count, int minVal, int maxVal) {
    std::ofstream out(filename, std::ios::binary | std::ios::trunc);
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

void Task::printBinaryFile(const std::string& filename) {
    std::ifstream in(filename, std::ios::binary);
    if (!in.is_open()) {
        std::cout << "Не удалось открыть файл " << filename << std::endl;
        return;
    }

    int x = 0;
    std::cout << "\nЧисла в файле \"" << filename << "\": ";
    while (in.read((char*)&x, sizeof(int))) {
        std::cout << x << " ";
    }
    std::cout << std::endl;
    in.close();
}

bool Task::fillTextFileNumbers(const std::string& filename, 
    int count, int minVal, int maxVal) {
    std::ofstream out(filename, std::ios::trunc);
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

bool Task::fillTextFileMulti(const std::string& filename, 
    int rows, int cols, int minVal, int maxVal) {
    std::ofstream out(filename, std::ios::trunc);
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