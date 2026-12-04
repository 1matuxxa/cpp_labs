#ifndef MANUAL_FILL_H
#define MANUAL_FILL_H

#include <string>

struct Toy {
    char name[50];
    double price;
    int minAge;
    int maxAge;
};

int inputInt(const std::string& msg, int minVal, int maxVal);
double inputDouble(const std::string& msg, double minVal, double maxVal);

std::string inputExistingFile(const std::string& msg);

bool fillToysManual(const std::string& filename);

#endif