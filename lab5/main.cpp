#include <iostream>
#include <cstdlib>
#include <ctime>
#include <clocale>
#include "Task.h"

int main() {
    system("chcp 65001 > nul");
    std::setlocale(LC_ALL, "ru_RU.UTF-8");
    std::srand(std::time(0));

    int choice = -1;
    while (choice != 0) {
        std::cout << "\nМЕНЮ\n"
                  << "Задание 1 (Бинарный: первый - макс)\n"
                  << "Задание 2 (Бинарный: матрица n x n)\n"
                  << "Задание 3 (Структуры: куклы для 6 лет)\n"
                  << "Задание 4 (Текст в столбик: уменьшить на 1)\n"
                  << "Задание 5 (Текст в строку: первый - макс)\n"
                  << "Задание 6 (Текст: строки на заданную букву)\n"
                  << "0 (Выход)\n";

        choice = Task::inputInt("Выберите задание: ", 0, 6);

        switch (choice) {
            case 1: {
                int count = Task::inputInt
                ("Сколько чисел сгенерировать (1-50)? ", 1, 50);
                int minVal = Task::inputInt("Минимум: ", -1000, 1000);
                int maxVal = Task::inputInt("Максимум: ", minVal, 1000);

                if (Task::fillBinaryFile("task1.bin", count, minVal, maxVal)) {
                    Task::task1Run("task1.bin");
                }
                break;
            }
            case 2: {
                int count = Task::inputInt
                ("Сколько чисел записать в бинарный файл (1-100)? ", 1, 100);
                int minVal = Task::inputInt("Минимум: ", -100, 100);
                int maxVal = Task::inputInt("Максимум: ", minVal, 100);
                int n = Task::inputInt
                ("Введите размер матрицы n (1-20): ", 1, 20);

                if (Task::fillBinaryFile("task2.bin", count, minVal, maxVal)) {
                    Task::task2Run("task2.bin", n);
                }
                break;
            }
            case 3: {
                if (Task::fillToysFile("task3.bin")) {
                    Task::task3Run("task3.bin");
                }
                break;
            }
            case 4: {
                int count = Task::inputInt
                ("Сколько чисел записать в столбик (1-50)? ", 1, 50);
                int minVal = Task::inputInt("Минимум: ", -1000, 1000);
                int maxVal = Task::inputInt("Максимум: ", minVal, 1000);

                if (Task::fillTextFileNumbers
                    ("task4_in.txt", count, minVal, maxVal)) {
                    Task::task4Run("task4_in.txt", "task4_out.txt");
                }
                break;
            }
            case 5: {
                int rows = Task::inputInt("Сколько строк (1-20)? ", 1, 20);
                int cols = Task::inputInt
                ("Сколько чисел в строке (1-20)? ", 1, 20);
                int minVal = Task::inputInt("Минимум: ", -1000, 1000);
                int maxVal = Task::inputInt("Максимум: ", minVal, 1000);

                if (Task::fillTextFileMulti
                    ("task5_in.txt", rows, cols, minVal, maxVal)) {
                    Task::task5Run("task5_in.txt");
                }
                break;
            }
            case 6: {
                std::string inFile = Task::inputExistingFile(
                    "Введите имя существующего текстового файла: ");

                char ch;
                while (true) {
                    std::cout << "Введите начальную букву: ";
                    if (std::cin >> ch && std::cin.peek() == '\n') {
                        std::cin.ignore(10000, '\n');
                        break;
                    }
                    std::cout << "Ошибка! Введите ровно один символ\n";
                    std::cin.clear();
                    std::cin.ignore(10000, '\n');
                }

                Task::task6Run(inFile, "task6_out.txt", ch);
                break;
            }
            case 0: {
                std::cout << "Выход\n";
                break;
            }
        }
    }

    return 0;
}