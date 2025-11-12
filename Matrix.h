#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>

class Matrix {
private:
    int N; 
    std::vector<std::vector<int>> data; 

public:

    Matrix() : N(0) {}
    Matrix(int size);

    void readFromFile(const std::string &filename);

    void display(const std::string &label = "Matrix") const;

    Matrix operator+(const Matrix &other) const;
    Matrix operator*(const Matrix &other) const;

    void displayDiagonalSums() const;

    void swapRows(int r1 = 0, int r2 = 1) const;
    void swapCols(int c1 = 0, int c2 = 1) const;

    void updateElement(int row = 0, int col = 0, int value = 100);

    std::vector<int>& operator[](int i) { return data[i]; }
    const std::vector<int>& operator[](int i) const { return data[i]; }

    int getSize() const { return N; }
};

#endif
