#include "Matrix.h"

Matrix::Matrix(int size) : N(size) {
    data.resize(N, std::vector<int>(N, 0));
}

void Matrix::readFromFile(const std::string &filename) {
    std::ifstream inFile(filename);
    if (!inFile) {
        std::cerr << "Error: Cannot open file.\n";
        exit(1);
    }

    inFile >> N;
    data.resize(N, std::vector<int>(N, 0));

    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            inFile >> data[i][j];
}

void Matrix::display(const std::string &label) const {
    std::cout << label << " (" << N << "x" << N << "):\n";
    for (const auto &row : data) {
        for (int val : row)
            std::cout << std::setw(4) << val;
        std::cout << '\n';
    }
    std::cout << std::endl;
}

Matrix Matrix::operator+(const Matrix &other) const {
    Matrix result(N);
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            result.data[i][j] = data[i][j] + other.data[i][j];
    return result;
}

Matrix Matrix::operator*(const Matrix &other) const {
    Matrix result(N);
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            for (int k = 0; k < N; ++k)
                result.data[i][j] += data[i][k] * other.data[k][j];
    return result;
}

void Matrix::displayDiagonalSums() const {
    int mainDiag = 0, secDiag = 0;
    for (int i = 0; i < N; ++i) {
        mainDiag += data[i][i];
        secDiag += data[i][N - i - 1];
    }
    std::cout << "Main diagonal sum = " << mainDiag
              << "\nSecondary diagonal sum = " << secDiag << "\n\n";
}

void Matrix::swapRows(int r1, int r2) const {
    Matrix temp = *this; 
    if (r1 >= 0 && r2 >= 0 && r1 < N && r2 < N) {
        std::swap(temp.data[r1], temp.data[r2]);
        temp.display("After swapping rows");
    } else {
        std::cout << "Invalid row indices.\n";
    }
}

void Matrix::swapCols(int c1, int c2) const {
    Matrix temp = *this; 
    if (c1 >= 0 && c2 >= 0 && c1 < N && c2 < N) {
        for (int i = 0; i < N; ++i)
            std::swap(temp.data[i][c1], temp.data[i][c2]);
        temp.display("After swapping columns");
    } else {
        std::cout << "Invalid column indices.\n";
    }
}

void Matrix::updateElement(int row, int col, int value) {
    if (row >= 0 && row < N && col >= 0 && col < N) {
        data[row][col] = value;
        display("After updating element");
    } else {
        std::cout << "Invalid indices.\n";
    }
}
