/**
 * @file Record.h
 * @brief Заголовочный файл пользовательского 
 * класса Record для демонстрации шаблона контейнера
 */

#ifndef RECORD_H
#define RECORD_H

#include <string>
#include <ostream>

/**
 * @class Record
 * @brief Пользовательский класс записи с 
 * целочисленным идентификатором и строковым именем
 */
class Record {
private:
    int id_;           /**< Уникальный идентификатор записи */
    std::string name_; /**< Название или описание записи */

public:
    /**
     * @brief Конструктор записи
     * @param id Уникальный идентификатор записи
     * @param name Название или описание записи
     */
    Record(int id = 0, const std::string& name = "");

    /**
     * @brief Возвращает идентификатор записи
     * @return Идентификатор id
     */
    int getId() const;

    /**
     * @brief Возвращает имя записи
     * @return Имя name
     */
    std::string getName() const;

    /**
     * @brief Проверяет равенство двух записей по полю id
     * @param other Вторая запись для сравнения
     * @return true, если значения id совпадают
     */
    bool operator==(const Record& other) const;

    /**
     * @brief Проверяет неравенство двух записей по полю id
     * @param other Вторая запись для сравнения
     * @return true, если значения id различаются
     */
    bool operator!=(const Record& other) const;

    /**
     * @brief Сравнивает записи на «меньше» по полю id
     * @param other Вторая запись для сравнения
     * @return true, если id текущей записи меньше
     */
    bool operator<(const Record& other) const;

    /**
     * @brief Сравнивает записи на «меньше или равно» по полю id
     * @param other Вторая запись для сравнения
     * @return true, если id текущей записи меньше или равен
     */
    bool operator<=(const Record& other) const;

    /**
     * @brief Сравнивает записи на «больше» по полю id
     * @param other Вторая запись для сравнения
     * @return true, если id текущей записи больше
     */
    bool operator>(const Record& other) const;

    /**
     * @brief Сравнивает записи на «больше или равно» по полю id
     * @param other Вторая запись для сравнения
     * @return true, если id текущей записи больше или равен
     */
    bool operator>=(const Record& other) const;

    /**
     * @brief Выводит запись в выходной поток
     * @param os Выходной поток
     * @param rec Объект записи
     * @return Ссылка на выходной поток
     */
    friend std::ostream& operator<<(std::ostream& os, const Record& rec);
};

#endif
