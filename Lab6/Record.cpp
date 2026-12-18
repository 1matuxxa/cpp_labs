/**
 * @file Record.cpp
 * @brief Реализация методов и перегруженных операторов класса Record
 */

#include "Record.h"

Record::Record(int id, const std::string& name) : id_(id), name_(name) {}

int Record::getId() const {
    return id_;
}

std::string Record::getName() const {
    return name_;
}

bool Record::operator==(const Record& other) const {
    return id_ == other.id_;
}

bool Record::operator!=(const Record& other) const {
    return id_ != other.id_;
}

bool Record::operator<(const Record& other) const {
    return id_ < other.id_;
}

bool Record::operator<=(const Record& other) const {
    return id_ <= other.id_;
}

bool Record::operator>(const Record& other) const {
    return id_ > other.id_;
}

bool Record::operator>=(const Record& other) const {
    return id_ >= other.id_;
}

std::ostream& operator<<(std::ostream& os, const Record& rec) {
    os << "{id=" << rec.id_ << ", name=\"" << rec.name_ << "\"}";
    return os;
}
