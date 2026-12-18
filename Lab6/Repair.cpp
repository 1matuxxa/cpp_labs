/**
 * @file Repair.cpp
 * @brief Реализация методов класса Repair.
 */

#include "Repair.h"
#include <iostream>
#include <stdexcept>
#include <cmath>

Repair::Repair(const std::string& name, double hours, 
    double ratePerHour, double materialsCost)
    : Service(name), hours_(hours), ratePerHour_(ratePerHour), 
    materialsCost_(materialsCost) {
    if (!std::isfinite(hours_) || hours_ <= 0.0) {
        throw std::invalid_argument("Кол-во часов должно быть положительным");
    }
    if (!std::isfinite(ratePerHour_) || ratePerHour_ <= 0.0) {
        throw std::invalid_argument("Ставка за час должна быть положительной");
    }
    if (!std::isfinite(materialsCost_) || materialsCost_ <= 0.0) {
        throw std::invalid_argument("Стоимость материалов"
            " должна быть положительной");
    }
}

double Repair::value() const {
    return hours_ * ratePerHour_ + materialsCost_;
}

void Repair::print() const {

    std::cout << "[Ремонт] ";
    printBase();
    std::cout
              << " | Часы (h): " << hours_
              << " | Ставка (p): " << ratePerHour_ << " руб./ч"
              << " | Материалы (b): " << materialsCost_ << " руб."
              << " | Стоимость: " << value() << " руб.\n";
}
