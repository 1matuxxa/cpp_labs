#include "Task.h"
#include "Toy.h"
#include <iostream>
#include <fstream>
#include <cstring>

bool Task::fillToysFile(const std::string& filename) {
    int count = inputInt("Сколько игрушек записать в файл (1-20)? ", 1, 20);

    std::ofstream out(filename, std::ios::binary | std::ios::trunc);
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
            if (t.name[0] != '\0') {
                break;
            }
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

void Task::task3Run(const std::string& filename) {
    if (filename.empty()) {
        std::cout << "Ошибка: имя файла не может быть пустым!\n";
        return;
    }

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