/**
 * @file InputHelper.cpp
 * @brief Реализация методов класса InputHelper
 */

#include "InputHelper.h"
#include <iostream>
#include <cmath>

int InputHelper::inputInt(const std::string& msg, int minVal, int maxVal) {
    int x;
    while (true) {
        std::cout << msg;
        if (std::cin >> x && 
            std::cin.peek() == '\n' && x >= minVal && x <= maxVal) {
            std::cin.ignore(10000, '\n');
            return x;
        }
        std::cout << "Ошибка! Введите целое число от " 
        << minVal << " до " << maxVal << ".\n";
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
}

double InputHelper::inputDouble
(const std::string& msg, double minVal, double maxVal, bool strictlyPositive) {
    double x;
    while (true) {
        std::cout << msg;
        if (std::cin >> x && std::cin.peek() == '\n' && std::isfinite(x)) {
            bool validLower = strictlyPositive ? 
            (x > 0.0 && x >= minVal) : (x >= minVal);
            if (validLower && x <= maxVal) {
                std::cin.ignore(10000, '\n');
                return x;
            }
        }
        if (strictlyPositive) {
            std::cout 
            << "Ошибка! Введите положительное число (до " << maxVal << ").\n";
        } else {
            std::cout << "Ошибка! Введите число от " 
            << minVal << " до " << maxVal << ".\n";
        }
        std::cin.clear();
        std::cin.ignore(10000, '\n');
    }
}

std::string InputHelper::inputNonEmptyString(const std::string& msg) {
    std::string text;
    while (true) {
        std::cout << msg;
        std::getline(std::cin, text);
        if (!text.empty()) {
            return text;
        }
        std::cout << "Ошибка! Строка не может быть пустой\n";
    }
}
