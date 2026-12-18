/**
 * @file main.cpp
 * @brief Главный модуль программы для демонстрации всех заданий
 */

#include <iostream>
#include <vector>
#include <string>
#include <memory>
#include <stdexcept>
#include <clocale>

#include "InputHelper.h"
#include "Service.h"
#include "Consultation.h"
#include "Repair.h"
#include "Training.h"
#include "RotateLeft.h"
#include "Record.h"
#include "RecentList.h"

/**
 * @brief Шаблонная функция вывода элементов вектора в одну строку
 * @tparam T Тип элементов вектора
 * @param vec Вектор для вывода
 */
template <typename T>
void printVector(const std::vector<T>& vec) {
    if (vec.empty()) {
        std::cout << "[пусто]\n";
        return;
    }
    std::cout << "[ ";
    for (std::size_t i = 0; i < vec.size(); ++i) {
        std::cout << vec[i];
        if (i + 1 < vec.size()) {
            std::cout << ", ";
        }
    }
    std::cout << " ]\n";
}

/**
 * @brief Демонстрация Задания 1:
 *  создание по одному объекту каждого производного класса и вызов их методов
 */
void demoTask1() {
    std::cout << "\nЗАДАНИЕ 1: НАСЛЕДОВАНИЕ (УСЛУГИ)\n";
    std::cout << "1. Ввести параметры услуг с клавиатуры\n"
              << "2. Использовать готовый тестовый набор\n";
    int mode = InputHelper::inputInt("Выберите режим (1 или 2): ", 1, 2);

    try {
        if (mode == 1) {
            std::cout << "\nКонсультация\n";
            std::string cName = 
            InputHelper::inputNonEmptyString("Название консультации: ");
            double cHours = 
            InputHelper::inputDouble("Часы (h > 0): ", 0.0, 10000.0, true);
            double cRate = 
            InputHelper::inputDouble
            ("Ставка за час (p > 0): ", 0.0, 1000000.0, true);
            Consultation consultation(cName, cHours, cRate);

            std::cout << "\nРемонт\n";
            std::string rName = 
            InputHelper::inputNonEmptyString("Название ремонта: ");
            double rHours = 
            InputHelper::inputDouble("Часы (h > 0): ", 0.0, 10000.0, true);
            double rRate = 
            InputHelper::inputDouble
            ("Ставка за час (p > 0): ", 0.0, 1000000.0, true);
            double rMaterials = 
            InputHelper::inputDouble
            ("Стоимость материалов (b > 0): ", 0.0, 10000000.0, true);
            Repair repair(rName, rHours, rRate, rMaterials);

            std::cout << "\nОбучение\n";
            std::string tName = 
            InputHelper::inputNonEmptyString("Название курса: ");
            int tLessons = 
            InputHelper::inputInt("Количество занятий (n >= 0): ", 0, 10000);
            double tPrice = 
            InputHelper::inputDouble
            ("Цена за занятие (p > 0): ", 0.0, 1000000.0, true);
            double tDiscount = 
            InputHelper::inputDouble
            ("Скидка в % (0-100): ", 0.0, 100.0, false);
            Training training(tName, tLessons, tPrice, tDiscount);

            std::cout << "\nРезультат:\n";
            consultation.print();
            std::cout << "getName(): " << consultation.getName() 
            << ", value(): " << consultation.value() << "\n\n";

            repair.print();
            std::cout << "getName(): " << repair.getName() 
            << ", value(): " << repair.value() << "\n\n";

            training.print();
            std::cout << "getName(): " << training.getName() 
            << ", value(): " << training.value() << "\n";
        } else {
            Consultation consultation("IT-консультация", 2.5, 2000.0);
            Repair repair("Замена матрицы ноутбука", 3.0, 1500.0, 6500.0);
            Training training("Курс по C++", 10, 1200.0, 15.0);

            std::cout << "\nРезультат:\n";
            consultation.print();
            std::cout << "getName(): " << consultation.getName() 
            << ", value(): " << consultation.value() << "\n\n";

            repair.print();
            std::cout << "getName(): " << repair.getName() 
            << ", value(): " << repair.value() << "\n\n";

            training.print();
            std::cout << "getName(): " << training.getName() 
            << ", value(): " << training.value() << "\n";
        }
    } catch (const std::exception& ex) {
        std::cout << "Ошибка при создании объекта: " << ex.what() << "\n";
    }
}

/**
 * @brief Полиморфная обработка коллекции услуг: 
 * вывод сведений, сумма, среднее и максимум
 * @param services Вектор умных указателей на базовый класс Service
 */
void processServices(const std::vector<std::unique_ptr<Service>>& services) {

    if (services.empty()) {
        std::cout << "Коллекция пуста. Среднее и максимум не вычисляются\n";
        return;
    }

    double sum = 0.0;
    std::size_t maxIndex = 0;
    double maxVal = services[0]->value();

    for (std::size_t i = 0; i < services.size(); ++i) {
        std::cout << (i + 1) << ". ";
        services[i]->print();

        double currentVal = services[i]->value();
        sum += currentVal;

        if (currentVal > maxVal) {
            maxVal = currentVal;
            maxIndex = i;
        }
    }

    double average = sum / static_cast<double>(services.size());

    std::cout << "\nИтоги по коллекции (" 
    << services.size() << " объектов):\n";
    std::cout << "Общая сумма: " << sum << " руб.\n";
    std::cout << "Средняя стоимость: " << average << " руб.\n";
    std::cout << "Самая дорогая услуга: \"" << services[maxIndex]->getName()
              << "\" (" << maxVal << " руб.)\n";
}

/**
 * @brief Демонстрация Задания 2: 
 * полиморфизм и работа с std::vector<std::unique_ptr<Service>>
 */
void demoTask2() {
    std::cout << "\nЗАДАНИЕ 2: АБСТРАКТНЫЕ КЛАССЫ И ПОЛИМОРФИЗМ\n";

    std::cout << "Пустая коллекция:\n";
    std::vector<std::unique_ptr<Service>> emptyServices;
    processServices(emptyServices);

    std::cout 
    << "\nКоллекция из 6 объектов (по 2 каждого типа):\n";
    std::vector<std::unique_ptr<Service>> services;
    services.push_back
    (std::make_unique<Consultation>("Юридическая консультация", 1.5, 3000.0));
    services.push_back
    (std::make_unique<Consultation>("Настройка сервера", 4.0, 2500.0));
    services.push_back
    (std::make_unique<Repair>("Ремонт смартфона", 2.0, 1200.0, 3500.0));
    services.push_back
    (std::make_unique<Repair>
        ("Чистка и замена термопасты", 1.0, 1500.0, 800.0));
    services.push_back
    (std::make_unique<Training>("Интенсив по алгоритмам", 8, 1500.0, 10.0));
    services.push_back
    (std::make_unique<Training>("Вводный вебинар", 0, 1000.0, 0.0));

    processServices(services);
}

/**
 * @brief Вспомогательная шаблонная функция для тестирования rotateLeft
 * @tparam T Тип элементов тестовых векторов
 * @param typeName Название типа для вывода
 * @param singleVec Вектор из одного элемента
 * @param multiVec Вектор из нескольких элементов с повторами
 */
template <typename T>
void testRotateForType(const std::string& typeName,
                       const std::vector<T>& singleVec,
                       const std::vector<T>& multiVec) {
    std::cout << "\nТип: " << typeName << " \n";

    std::vector<T> emptyVec;
    std::cout << "1) Пустой вектор:      ";
    printVector(emptyVec);
    std::cout << "   После rotateLeft:   ";
    printVector(rotateLeft(emptyVec));

    std::cout << "2) Один элемент:       ";
    printVector(singleVec);
    std::cout << "   После rotateLeft:   ";
    printVector(rotateLeft(singleVec));

    std::cout << "3) Несколько (повторы):";
    printVector(multiVec);
    std::cout << "   После rotateLeft:   ";
    printVector(rotateLeft(multiVec));
}

/**
 * @brief Демонстрация Задания 3: 
 * шаблонная функция rotateLeft на int, double и std::string
 */
void demoTask3() {
    std::cout << "\nЗАДАНИЕ 3: ШАБЛОН ФУНКЦИИ rotateLeft\n";

    testRotateForType<int>("int", {42}, {10, 20, 20, 30, 40});
    testRotateForType<double>("double", {3.14}, {1.1, 2.5, 2.5, 4.75});
    testRotateForType<std::string>
    ("std::string", {"alpha"}, {"one", "two", "two", "three"});
}

/**
 * @brief Демонстрация Задания 4: 
 * шаблонный класс RecentList на int, std::string и Record
 */
void demoTask4() {
    std::cout << "\nЗАДАНИЕ 4: ШАБЛОН КЛАССА RecentList\n";

    std::cout << "\n1. RecentList<int>\n";
    RecentList<int> intList;
    std::cout << "Пустой? " << (intList.empty() ? "да" : "нет") 
    << ", размер: " << intList.size() << "\n";
    intList.print();

    try {
        intList.get(0);
    } catch (const std::out_of_range& ex) {
        std::cout 
        << "Исключение при get(0) на пустом списке: " << ex.what() << "\n";
    }

    intList.add(10);
    intList.add(20);
    intList.add(30);
    intList.add(40);
    intList.add(20);
    std::cout << "После добавления 10, 20, 30, 40 и повторно 20 "
    "(размер = " << intList.size() << "):\n";
    intList.print();
    std::cout << "Элемент с индексом 1: " << intList.get(1) << "\n";

    intList.remove(30);
    intList.remove(999);
    std::cout << "После remove(30) и remove(999): ";
    intList.print();

    try {
        intList.get(10);
    } catch (const std::out_of_range& ex) {
        std::cout << "Исключение при get(10): " << ex.what() << "\n";
    }

    std::cout << "\n2. RecentList<std::string>\n";
    RecentList<std::string> strList;
    strList.add("main.cpp");
    strList.add("Service.h");
    strList.add("Repair.cpp");
    strList.add("RecentList.h");
    strList.add("Service.h");
    std::cout << "После добавления 5 элементов (с повтором): ";
    strList.print();
    std::cout << "Первый элемент get(0): " << strList.get(0) << "\n";
    strList.remove("Repair.cpp");
    std::cout << "После remove(\"Repair.cpp\"): ";
    strList.print();

    std::cout << "\n3. RecentList<Record>\n";
    RecentList<Record> recList;
    recList.add(Record(1, "Консультация"));
    recList.add(Record(2, "Ремонт ПК"));
    recList.add(Record(3, "Обучение C++"));
    recList.add(Record(4, "Диагностика"));
    recList.add(Record(2, "Ремонт ПК (обновлённый)"));
    std::cout 
    << "После добавления 5 записей (повтор id=2 перенесён в конец):\n";
    recList.print();

    std::cout << "Элемент get(2): " << recList.get(2) << "\n";
    recList.remove(Record(3, "Любое имя"));
    std::cout << "После remove(id=3):\n";
    recList.print();

    try {
        recList.get(-1);
    } catch (const std::out_of_range& ex) {
        std::cout << "Исключение при get(-1): " << ex.what() << "\n";
    }
}

/**
 * @brief Точка входа в программу с интерактивным меню для проверки всех заданий.
 * @return Код завершения программы (0 при успешном выполнении).
 */
int main() {
    system("chcp 65001 > nul");
    std::setlocale(LC_ALL, "ru_RU.UTF-8");

    int choice = -1;
    while (choice != 0) {
        std::cout << "\nМЕНЮ\n"
                  << "1. Наследование (Service и 3 наследника)\n"
                  << "2. Полиморфизм (коллекция unique_ptr<Service>)\n"
                  << "3. Шаблон функции rotateLeft\n"
                  << "4. Шаблон класса RecentList\n"
                  << "0. Выход\n";

        choice = InputHelper::inputInt("Выберите задание: ", 0, 4);

        switch (choice) {
            case 1:
                demoTask1();
                break;
            case 2:
                demoTask2();
                break;
            case 3:
                demoTask3();
                break;
            case 4:
                demoTask4();
                break;
            case 0:
                std::cout << "Выход из программы.\n";
                break;
        }
    }

    return 0;
}
