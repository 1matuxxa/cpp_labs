/**
 * @file Consultation.cpp
 * @brief Реализация методов класса Consultation
 */

#include "Consultation.h"
#include <iostream>
#include <stdexcept>
#include <cmath>

Consultation::Consultation(const std::string& name, 
    double hours, double ratePerHour)
    : Service(name), hours_(hours), ratePerHour_(ratePerHour) {
    if (!std::isfinite(hours_) || hours_ <= 0.0) {
        throw std::invalid_argument("Кол-во часов должно быть положительным");
    }
    if (!std::isfinite(ratePerHour_) || ratePerHour_ <= 0.0) {
        throw std::invalid_argument("Ставка за час должна быть положительной");
    }
}

double Consultation::value() const {
    return hours_ * ratePerHour_;
}

void Consultation::print() const {

    std::cout << "[Консультация] ";
    printBase();
    std::cout
              << " | Часы (h): " << hours_
              << " | Ставка (p): " << ratePerHour_ << " руб./ч"
              << " | Стоимость: " << value() << " руб.\n";
}
