#include "Matrix.h"

int main() {
    Matrix A, B;
    std::string filename;

    std::cout << "Enter the matrix input filename: ";
    std::cin >> filename;

    std::ifstream inFile(filename);
    if (!inFile) {
        std::cerr << "Error opening file: " << filename << "\n";
        return 1;
    }

    int N;
    inFile >> N;

    A = Matrix(N);
    B = Matrix(N);

    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            inFile >> A[i][j];

    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            inFile >> B[i][j];

    A.display("Matrix A");
    B.display("Matrix B");

    Matrix C = A + B;
    C.display("A + B");

    Matrix D = A * B;
    D.display("A * B");

    A.displayDiagonalSums();

    A.swapRows(0, 1);

    A.swapCols(1, 2);

    A.updateElement(2, 3, 99);

    return 0;
}
