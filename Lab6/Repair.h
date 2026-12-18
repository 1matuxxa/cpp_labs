/**
 * @file Repair.h
 * @brief Заголовочный файл производного класса Repair (Ремонт)
 */

#ifndef REPAIR_H
#define REPAIR_H

#include "Service.h"
#include <string>

/**
 * @class Repair
 * @brief Класс услуги «Ремонт» (стоимость = h * p + b)
 */
class Repair : public Service {

 public:
    /**
     * @brief Конструктор объекта ремонта
     * @param name Название ремонтной услуги
     * @param hours Количество часов работы (положительное число)
     * @param ratePerHour Ставка мастера за час в рублях (положительное число)
     * @param materialsCost Стоимость материалов в рублях
     *  (положительное число)
     * @throws std::invalid_argument Если числовые параметры не положительны
     */
    Repair(const std::string& name, double hours, 
        double ratePerHour, double materialsCost);

    /**
     * @brief Вычисляет стоимость ремонта по формуле h * p + b
     * @return Стоимость ремонта в рублях
     */
    double value() const override;

    /**
     * @brief Выводит сведения о ремонте в консоль
     */
    void print() const override;

 private:

    double hours_;         /**< Количество часов работы (h) */
    double ratePerHour_;   /**< Ставка мастера за час в рублях (p) */
    double materialsCost_; /**< Стоимость материалов в рублях (b) */
};

#endif
