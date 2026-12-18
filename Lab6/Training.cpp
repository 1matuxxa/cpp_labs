/**
 * @file Training.cpp
 * @brief Реализация методов класса Training.
 */

#include "Training.h"
#include <iostream>
#include <stdexcept>
#include <cmath>

Training::Training(const std::string& name, 
    int lessonsCount, double pricePerLesson, double discountPercent)
    : Service(name),
      lessonsCount_(lessonsCount),
      pricePerLesson_(pricePerLesson),
      discountPercent_(discountPercent) {
    if (lessonsCount_ < 0) {
        throw std::invalid_argument
        ("Кол-во занятий не может быть отрицательным");
    }
    if (!std::isfinite(pricePerLesson_) || pricePerLesson_ <= 0.0) {
        throw std::invalid_argument
        ("Стоимость занятия должна быть положительной");
    }
    if (!std::isfinite(discountPercent_) 
    || discountPercent_ < 0.0 || discountPercent_ > 100.0) {
        throw std::invalid_argument
        ("Скидка должна быть в диапазоне от 0 до 100%");
    }
}

double Training::value() const {
    return lessonsCount_ * pricePerLesson_ * (1.0 - discountPercent_ / 100.0);
}

void Training::print() const {

    std::cout << "[Обучение] ";
    printBase();
    std::cout
              << " | Занятий (n): " << lessonsCount_
              << " | Цена за занятие (p): " << pricePerLesson_ << " руб."
              << " | Скидка (k): " << discountPercent_ << "%"
              << " | Стоимость: " << value() << " руб.\n";
}
