#ifndef RANDOM_FILL_H
#define RANDOM_FILL_H

#include <string>

bool fillBinaryRandom(const std::string& filename, 
    int count, int minVal, int maxVal);

bool fillTextColumnRandom(const std::string& filename, 
    int count, int minVal, int maxVal);

bool fillTextRowRandom(const std::string& filename, 
    int rows, int cols, int minVal, int maxVal);

#endif