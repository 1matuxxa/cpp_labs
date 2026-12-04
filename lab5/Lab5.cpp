#include "Lab5.h"
#include "RandomFill.h"
#include "ManualFill.h"
#include <iostream>
#include <fstream>
#include <cstring>
#include <cctype>

bool Lab5::fillTask1(const std::string& filename) {
    int count = inputInt("Сколько чисел сгенерировать (1-50)? ", 1, 50);
    int minVal = inputInt("Минимум: ", -1000, 1000);
    int maxVal = inputInt("Максимум: ", minVal, 1000);
    return fillBinaryRandom(filename, count, minVal, maxVal);
}

bool Lab5::fillTask2(const std::string& filename) {
    int count = inputInt("Сколько чисел записать в"
        "бинарный файл (1-100)? ", 1, 100);
    int minVal = inputInt("Минимум: ", -100, 100);
    int maxVal = inputInt("Максимум: ", minVal, 100);
    return fillBinaryRandom(filename, count, minVal, maxVal);
}

bool Lab5::fillTask3(const std::string& filename) {
    return fillToysManual(filename);
}

bool Lab5::fillTask4(const std::string& filename) {
    int count = inputInt("Сколько чисел записать в столбик (1-50)? ", 1, 50);
    int minVal = inputInt("Минимум: ", -1000, 1000);
    int maxVal = inputInt("Максимум: ", minVal, 1000);
    return fillTextColumnRandom(filename, count, minVal, maxVal);
}

bool Lab5::fillTask5(const std::string& filename) {
    int rows = inputInt("Сколько строк (1-20)? ", 1, 20);
    int cols = inputInt("Сколько чисел в строке (1-20)? ", 1, 20);
    int minVal = inputInt("Минимум: ", -1000, 1000);
    int maxVal = inputInt("Максимум: ", minVal, 1000);
    return fillTextRowRandom(filename, rows, cols, minVal, maxVal);
}



void Lab5::task1() {
    std::string filename = "task1.bin";
    if (!fillTask1(filename)) return;

    std::ifstream in(filename, std::ios::binary);
    if (!in.is_open()) {
        std::cout << "Не удалось открыть файл!\n";
        return;
    }

    int x, first, maxVal;
    bool isFirst = true;

    std::cout << "\nЧисла в файле: ";
    while (in.read((char*)&x, sizeof(int))) {
        std::cout << x << " ";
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
        return;
    }

    std::cout << "\nПервый элемент: " << first << std::endl;
    std::cout << "Максимальный элемент: " << maxVal << std::endl;
    std::cout << "Разность (первый - максимальный): " 
    << first - maxVal << std::endl;
}

void Lab5::task2() {
    std::string filename = "task2.bin";
    if (!fillTask2(filename)) return;

    int n = inputInt("Введите размер матрицы n (1-20): ", 1, 20);

    std::ifstream in(filename, std::ios::binary);
    if (!in.is_open()) {
        std::cout << "Не удалось открыть файл!\n";
        return;
    }

    int a[20][20] = {0};
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int x;
            if (in.read((char*)&x, sizeof(int))) {
                a[i][j] = x;
            }
        }
    }
    in.close();

    std::cout << "\nИсходная матрица:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            std::cout << a[i][j] << "\t";
        }
        std::cout << std::endl;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int sum = i + j;
            if (sum != 0 && a[i][j] % sum == 0) {
                a[i][j] = a[i][j] / sum;
            }
        }
    }

    std::cout << "\nМатрица после замены:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            std::cout << a[i][j] << "\t";
        }
        std::cout << std::endl;
    }
}

void Lab5::task3() {
    std::string filename = "task3.bin";
    if (!fillTask3(filename)) return;

    std::ifstream in(filename, std::ios::binary);
    if (!in.is_open()) {
        std::cout << "Не удалось открыть файл!\n";
        return;
    }

    Toy t;
    bool found = false;

    std::cout << "\nКуклы для детей 6 лет:\n";
    while (in.read((char*)&t, sizeof(Toy))) {
        bool isDoll = (std::strstr(t.name, "Кукла") != nullptr ||
                       std::strstr(t.name, "кукла") != nullptr);
        if (isDoll && t.minAge <= 6 && t.maxAge >= 6) {
            std::cout << t.name << " — " << t.price << " руб\n";
            found = true;
        }
    }
    in.close();

    if (!found) {
        std::cout << "Подходящих кукол нет\n";
    }
}

void Lab5::task4() {
    std::string inFile = "task4_in.txt";
    std::string outFile = "task4_out.txt";
    if (!fillTask4(inFile)) return;

    std::ifstream in(inFile);
    std::ofstream out(outFile);
    if (!in.is_open() || !out.is_open()) {
        std::cout << "Ошибка открытия файлов\n";
        return;
    }

    int x;
    std::cout << "\nБыло -> Стало:\n";
    while (in >> x) {
        out << (x - 1) << '\n';
        std::cout << x << " -> " << (x - 1) << std::endl;
    }

    in.close();
    out.close();
}

void Lab5::task5() {
    std::string filename = "task5_in.txt";
    if (!fillTask5(filename)) return;

    std::ifstream in(filename);
    if (!in.is_open()) {
        std::cout << "Не удалось открыть файл!\n";
        return;
    }

    std::cout << "\nСодержимое файла:\n";
    std::string line;
    while (std::getline(in, line)) {
        std::cout << line << std::endl;
    }

    in.clear();
    in.seekg(0);

    int x, first, maxVal;
    bool isFirst = true;

    while (in >> x) {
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
        return;
    }

    std::cout << "\nПервый элемент: " << first << std::endl;
    std::cout << "Максимальный элемент: " << maxVal << std::endl;
    std::cout << "Разность (первый - максимальный): " 
    << first - maxVal << std::endl;
}

void Lab5::task6() {
    std::string inFile = inputExistingFile("Введите имя существующего"
        "текстового файла (например, text.txt): ");
    std::string outFile = "task6_out.txt";

    char ch;
    while (true) {
        std::cout << "Введите начальную букву: ";
        if (std::cin >> ch && std::cin.peek() == '\n') {
            std::cin.ignore(10000, '\n');
            break;
        }
        std::cout << "Ошибка! Введите ровно один символ.\n";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }

    std::ifstream in(inFile);
    std::ofstream out(outFile);
    if (!in.is_open() || !out.is_open()) {
        std::cout << "Ошибка открытия файлов!\n";
        return;
    }

    std::string line;
    bool found = false;
    std::cout << "\nПодходящие строки (записаны в " << outFile << "):\n";

    while (std::getline(in, line)) {
        if (!line.empty() && std::tolower((unsigned char)line[0]) 
        == std::tolower((unsigned char)ch)) {
            out << line << '\n';
            std::cout << line << std::endl;
            found = true;
        }
    }

    if (!found) {
        std::cout << "Таких строк нет\n";
    }

    in.close();
    out.close();
}