#include "Task.h"
#include <iostream>
#include <fstream>

bool Task::readMatrixFromFile
(const std::string& filename, int a[20][20], int n) {
    std::ifstream in(filename, std::ios::binary);
    if (!in.is_open()) {
        std::cout << "Не удалось открыть файл!\n";
        return false;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j] = 0;
            int x;
            if (in.read((char*)&x, sizeof(int))) {
                a[i][j] = x;
            }
        }
    }
    in.close();
    return true;
}

void Task::replaceMultiplesOfIndexSum(int a[20][20], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int sum = i + j;
            if (sum != 0 && a[i][j] % sum == 0) {
                a[i][j] = a[i][j] / sum;
            }
        }
    }
}

void Task::printMatrix(const int a[20][20], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            std::cout << a[i][j] << "\t";
        }
        std::cout << std::endl;
    }
}

void Task::task2Run(const std::string& filename, int n) {
    if (filename.empty()) {
        std::cout << "Ошибка: имя файла не может быть пустым!\n";
        return;
    }
    if (n <= 0 || n > 20) {
        std::cout << "Некорректный размер матрицы!\n";
        return;
    }

    int a[20][20] = {0};
    if (!readMatrixFromFile(filename, a, n)) {
        return;
    }

    std::cout << "\nИсходная матрица:\n";
    printMatrix(a, n);

    replaceMultiplesOfIndexSum(a, n);

    std::cout << "\nМатрица после замены:\n";
    printMatrix(a, n);
}