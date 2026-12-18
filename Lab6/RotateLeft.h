/**
 * @file RotateLeft.h
 * @brief Заголовочный файл с 
 * шаблонной функцией циклического сдвига вектора влево
 */

#ifndef ROTATE_LEFT_H
#define ROTATE_LEFT_H

#include <vector>
#include <cstddef>

/**
 * @brief Возвращает новый вектор, 
 * полученный циклическим сдвигом исходного вектора на одну позицию влево
 * @tparam T Тип элементов вектора
 * @param vec Исходный вектор (не изменяется)
 * @return Новый вектор со сдвигом влево или пустой вектор, если входной пуст
 */
template <typename T>
std::vector<T> rotateLeft(const std::vector<T>& vec) {
    if (vec.empty()) {
        return {};
    }

    std::vector<T> result(vec.size());
    for (std::size_t i = 0; i + 1 < vec.size(); ++i) {
        result[i] = vec[i + 1];
    }
    result[vec.size() - 1] = vec[0];

    return result;
}

#endif
