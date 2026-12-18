/**
 * @file Training.h
 * @brief Заголовочный файл производного класса Training (Обучение).
 */

#ifndef TRAINING_H
#define TRAINING_H

#include "Service.h"
#include <string>

/**
 * @class Training
 * @brief Класс услуги «Обучение» (стоимость = n * p * (1 - k / 100)).
 */
class Training : public Service {

 public:
    /**
     * @brief Конструктор объекта обучения.
     * @param name Название курса обучения.
     * @param lessonsCount Количество занятий (целое неотрицательное число).
     * @param pricePerLesson Стоимость одного занятия в рублях 
     * (положительное число).
     * @param discountPercent Размер скидки в процентах 
     * (от 0 до 100 включительно).
     * @throws std::invalid_argument 
     * Если параметры выходят за допустимые границы.
     */
    Training(const std::string& name, int lessonsCount, 
        double pricePerLesson, double discountPercent);

    /**
     * @brief Вычисляет стоимость обучения по формуле n * p * (1 - k / 100).
     * @return Стоимость обучения в рублях.
     */
    double value() const override;

    /**
     * @brief Выводит сведения об обучении в консоль.
     */
    void print() const override;
    
 private:
    int lessonsCount_;       /**< Количество занятий (n) */
    double pricePerLesson_;  /**< Стоимость одного занятия в рублях (p) */
    double discountPercent_; /**< Размер скидки в процентах (k) */
};

#endif
