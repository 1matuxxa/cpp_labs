#include "ManualFill.h"
#include <iostream>
#include <fstream>

int inputInt(const std::string& msg, int minVal, int maxVal) {
    int x;
    while (true) {
        std::cout << msg;
        if (std::cin >> x && std::cin.peek() 
        == '\n' && x >= minVal && x <= maxVal) {
            std::cin.ignore(10000, '\n');
            return x;
        }
        std::cout << "Ошибка! Введите целое число от " 
        << minVal << " до " << maxVal << ".\n";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
}

double inputDouble(const std::string& msg, double minVal, double maxVal) {
    double x;
    while (true) {
        std::cout << msg;
        if (std::cin >> x && std::cin.peek() 
        == '\n' && x >= minVal && x <= maxVal) {
            std::cin.ignore(10000, '\n');
            return x;
        }
        std::cout << "Ошибка! Введите число от " 
        << minVal << " до " << maxVal << ".\n";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
}

std::string inputExistingFile(const std::string& msg) {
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

bool fillToysManual(const std::string& filename) {
    int count = inputInt("Сколько игрушек записать в файл (1-20)? ", 1, 20);

    std::ofstream out(filename, std::ios::binary);
    if (!out.is_open()) {
        std::cout << "Ошибка открытия файла " << filename << std::endl;
        return false;
    }

    for (int i = 0; i < count; i++) {
        Toy t;
        std::cout << "\nИгрушка №" << i + 1 << std::endl;

        while (true) {
            std::cout << "Название: ";
            std::cin.getline(t.name, 50);
            if (t.name[0] != '\0') break;
            std::cout << "Название не может быть пустым!\n";
        }

        t.price = inputDouble("Цена (руб): ", 1.0, 100000.0);
        t.minAge = inputInt("Минимальный возраст (0-18): ", 0, 18);
        t.maxAge = inputInt("Максимальный возраст: ", t.minAge, 18);

        out.write((char*)&t, sizeof(Toy));
    }

    out.close();
    return true;
}