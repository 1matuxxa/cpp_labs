/**
 * @file Service.cpp
 * @brief Реализация методов базового класса Service
 */

#include "Service.h"
#include <iostream>
#include <stdexcept>

Service::Service(const std::string& name) : name_(name) {
    if (name_.empty()) {
        throw std::invalid_argument("Название услуги не может быть пустым");
    }
}

std::string Service::getName() const {
    return name_;
}

void Service::printBase() const {
    std::cout << "Название: \"" << name_ << "\"";
}
