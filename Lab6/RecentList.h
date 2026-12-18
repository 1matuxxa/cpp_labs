/**
 * @file RecentList.h
 * @brief Заголовочный файл шаблонного класса контейнера RecentList
 */

#ifndef RECENT_LIST_H
#define RECENT_LIST_H

#include <vector>
#include <iostream>
#include <stdexcept>
#include <cstddef>

/**
 * @class RecentList
 * @brief Шаблонный контейнер недавних элементов: 
 * при повторном добавлении переносит элемент в конец
 * @tparam T Тип хранимых элементов
 */
template <typename T>
class RecentList {
private:
    std::vector<T> data_; /**< Внутреннее хранилище элементов */

public:
    /**
     * @brief Конструктор по умолчанию, создающий пустой список
     */
    RecentList() = default;

    /**
     * @brief Возвращает количество элементов в списке
     * @return Текущий размер контейнера
     */
    std::size_t size() const {
        return data_.size();
    }

    /**
     * @brief Проверяет, пуст ли список
     * @return true, если элементов нет, иначе false
     */
    bool empty() const {
        return data_.empty();
    }

    /**
     * @brief Добавляет элемент в конец списка. 
     * Если элемент уже был в списке, переносит его в конец
     * @param value Добавляемое значение.
     */
    void add(const T& value) {
        for (typename std::vector<T>::iterator it = data_.begin(); it != data_.end(); ++it) {
            if (*it == value) {
                data_.erase(it);
                break;
            }
        }
        data_.push_back(value);
    }

    /**
     * @brief Возвращает элемент по индексу (нумерация с 0)
     * @param index Индекс элемента
     * @return Константная ссылка на элемент
     * @throws std::out_of_range Если список пуст или индекс выходит за границы контейнера
     */
    const T& get(int index) const {
        if (index < 0 || static_cast<std::size_t>(index) >= data_.size()) {
            throw std::out_of_range("Индекс выходит за границы контейнера RecentList");
        }
        return data_[static_cast<std::size_t>(index)];
    }

    /**
     * @brief Удаляет первое найденное вхождение указанного значения. 
     * Если значения нет, список не меняется
     * @param value Удаляемое значение
     */
    void remove(const T& value) {
        for (typename std::vector<T>::iterator it = data_.begin(); it != data_.end(); ++it) {
            if (*it == value) {
                data_.erase(it);
                return;
            }
        }
    }

    /**
     * @brief Выводит все элементы списка в порядке их хранения
     */
    void print() const {
        if (data_.empty()) {
            std::cout << "[пусто]\n";
            return;
        }
        std::cout << "[ ";
        for (std::size_t i = 0; i < data_.size(); ++i) {
            std::cout << data_[i];
            if (i + 1 < data_.size()) {
                std::cout << ", ";
            }
        }
        std::cout << " ]\n";
    }
};

#endif
