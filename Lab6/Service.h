/**
 * @file Service.h
 * @brief Заголовочный файл абстрактного базового класса Service (Услуга)
 */

#ifndef SERVICE_H
#define SERVICE_H

#include <string>

/**
 * @class Service
 * @brief Абстрактный базовый класс, описывающий услугу
 */
class Service {

 protected:
    /**
     * @brief Выводит общее поле (название услуги) в стандартный поток вывода
     */
    void printBase() const;

 public:
    /**
     * @brief Конструктор базового класса услуги
     * @param name Непустое название услуги
     * @throws std::invalid_argument Если передано пустое название
     */
    explicit Service(const std::string& name);

    /**
     * @brief Виртуальный деструктор по умолчанию для корректного 
     * удаления через указатель на базовый класс
     */
    virtual ~Service() = default;

    /**
     * @brief Возвращает название услуги
     * @return Название услуги
     */
    std::string getName() const;

    /**
     * @brief Чисто виртуальный метод расчёта 
     * итоговой стоимости услуги в рублях
     * @return Стоимость услуги в рублях
     */
    virtual double value() const = 0;

    /**
     * @brief Чисто виртуальный метод вывода 
     * полной информации об услуге, её типе и параметрах
     */
    virtual void print() const = 0;

 private:
    std::string name_; /**< Название услуги */
};


 
#endif
