/**
 * @file InputHelper.h
 * @brief Заголовочный файл вспомогательного 
 * класса для безопасного ввода данных
 */

#ifndef INPUT_HELPER_H
#define INPUT_HELPER_H

#include <string>

/**
 * @class InputHelper
 * @brief Вспомогательный класс для безопасного 
 * ввода чисел и строк с клавиатуры
 */
class InputHelper {
public:
    /**
     * @brief Считывает целое число в заданном диапазоне [minVal, maxVal]
     * @param msg Приглашение ко вводу
     * @param minVal Минимально допустимое значение
     * @param maxVal Максимально допустимое значение
     * @return Корректное целое число
     */
    static int inputInt(const std::string& msg, int minVal, int maxVal);

    /**
     * @brief Считывает конечное вещественное число в заданном диапазоне
     * @param msg Приглашение ко вводу
     * @param minVal Нижняя граница значения
     * @param maxVal Верхняя граница значения
     * @param strictlyPositive Если true, значение должно быть строго больше 0
     * @return Корректное вещественное число
     */
    static double inputDouble(const std::string& msg, double minVal, 
        double maxVal, bool strictlyPositive = false);

    /**
     * @brief Считывает непустую строку с клавиатуры
     * @param msg Приглашение ко вводу
     * @return Непустая строка
     */
    static std::string inputNonEmptyString(const std::string& msg);
};

#endif
