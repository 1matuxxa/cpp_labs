#include <iostream>
#include <cstdlib>
#include <ctime>
#include <clocale>
#include "Lab5.h"
#include "ManualFill.h"

int main() {
    system("chcp 65001 > nul");
    std::setlocale(LC_ALL, "ru_RU.UTF-8");
    std::srand(std::time(0));

    int choice = -1;
    while (choice != 0) {
        std::cout << "\n--- ЛАБОРАТОРНАЯ РАБОТА №5 (ВАРИАНТ 14) ---\n"
                  << "1. Задание 1 (Бинарный: первый - макс)\n"
                  << "2. Задание 2 (Бинарный: матрица n x n)\n"
                  << "3. Задание 3 (Структуры: куклы для 6 лет)\n"
                  << "4. Задание 4 (Текст в столбик: уменьшить на 1)\n"
                  << "5. Задание 5 (Текст в строку: первый - макс)\n"
                  << "6. Задание 6 (Текст: строки на заданную букву)\n"
                  << "0. Выход\n";

        choice = inputInt("Выберите задание: ", 0, 6);

        switch (choice) {
            case 1: Lab5::task1(); break;
            case 2: Lab5::task2(); break;
            case 3: Lab5::task3(); break;
            case 4: Lab5::task4(); break;
            case 5: Lab5::task5(); break;
            case 6: Lab5::task6(); break;
            case 0: std::cout << "Выход\n"; break;
        }
    }

    return 0;
}