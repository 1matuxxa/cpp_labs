/**
 * @file Consultation.h
 * @brief Заголовочный файл производного класса Consultation (Консультация)
 */

#ifndef CONSULTATION_H
#define CONSULTATION_H

#include "Service.h"
#include <string>

/**
 * @class Consultation
 * @brief Класс услуги «Консультация» (стоимость = h * p)
 */
class Consultation : public Service {

 public:
    /**
     * @brief Конструктор объекта консультации
     * @param name Название консультации
     * @param hours Количество часов (положительное число)
     * @param ratePerHour Ставка за один час в рублях (положительное число)
     * @throws std::invalid_argument Если числовые 
     * параметры не положительны или не конечны
     */
    Consultation(const std::string& name, double hours, double ratePerHour);

    /**
     * @brief Вычисляет стоимость консультации по формуле h * p
     * @return Стоимость консультации в рублях
     */
    double value() const override;

    /**
     * @brief Выводит сведения о консультации в консоль
     */
    void print() const override;

 private:

    double hours_;       /**< Количество часов (h) */
    double ratePerHour_; /**< Ставка за один час в рублях (p) */
};

#endif
