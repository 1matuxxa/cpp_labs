#ifndef TASK_H
#define TASK_H

#include <string>
#include "Toy.h"

class Task {
 public:
    static int inputInt(const std::string& msg, int minVal, int maxVal);
    static double inputDouble
    (const std::string& msg, double minVal, double maxVal);
    static std::string inputExistingFile(const std::string& msg);

    static bool fillBinaryFile
    (const std::string& filename, int count, int minVal, int maxVal);
    static void printBinaryFile(const std::string& filename);
    static bool fillToysFile(const std::string& filename);
    static bool fillTextFileNumbers
    (const std::string& filename, int count, int minVal, int maxVal);
    static bool fillTextFileMulti
    (const std::string& filename, int rows, int cols, int minVal, int maxVal);

    static void task1Run(const std::string& filename);
    static void task2Run(const std::string& filename, int n);
    static void task3Run(const std::string& filename);
    static void task4Run
    (const std::string& inFilename, const std::string& outFilename);
    static void task5Run(const std::string& filename);
    static void task6Run
    (const std::string& inFilename, const std::string& outFilename, char ch);

 private:
    static bool calcDiffFirstAndMaxBinary
    (const std::string& filename, int& first, int& maxVal);

    static bool readMatrixFromFile
    (const std::string& filename, int a[20][20], int n);
    static void replaceMultiplesOfIndexSum(int a[20][20], int n);
    static void printMatrix(const int a[20][20], int n);

    static bool decreaseElementsByOne
    (const std::string& inFilename, const std::string& outFilename);
    static bool calcDiffFirstAndMaxText
    (const std::string& filename, int& first, int& maxVal);
    static int copyLinesStartingWith
    (const std::string& inFilename, const std::string& outFilename, char ch);
};

#endif