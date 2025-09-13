#include <iostream>

using namespace std;

// Function prototypes
void createMatrix(int **&matrix, int rows, int columns);
void inputMatrix(int **matrix, int rows, int columns);
void printMatrix(int **matrix, int rows, int columns);
void addMatrices(int **matrix1, int **matrix2, int **&result, int rows, int columns);
void subtractMatrices(int **matrix1, int **matrix2, int **&result, int rows, int columns);
void multiplyMatrices(int **matrix1, int **matrix2, int **&result, int rows1, int columns1, int columns2);
void transposeMatrix(int **matrix, int **&result, int rows, int columns);
void deallocateMatrix(int **matrix, int rows);

int main() {
    int rows1, columns1;
    cout << "Enter number of rows of matrix 1: ";
    cin >> rows1;
    cout << "Enter number of columns 1: ";
    cin >> columns1;

    int **matrix1;
    createMatrix(matrix1, rows1, columns1);
    cout << "Enter elements of matrix 1: " << endl;
    inputMatrix(matrix1, rows1, columns1);

    int rows2, columns2;
    cout << "Enter number of rows of matrix 2: ";
    cin >> rows2;
    cout << "Enter number of columns 2: ";
    cin >> columns2;

    int **matrix2;
    createMatrix(matrix2, rows2, columns2);
    cout << "Enter elements of matrix 2: " << endl;
    inputMatrix(matrix2, rows2, columns2);

    // Perform operations
    int **result;

    // Addition
    addMatrices(matrix1, matrix2, result, rows1, columns1);
    cout << "Addition matrix: " << endl;
    printMatrix(result, rows1, columns1);
    deallocateMatrix(result, rows1);

    // Subtraction
    subtractMatrices(matrix1, matrix2, result, rows1, columns1);
    cout << "Subtraction matrix: " << endl;
    printMatrix(result, rows1, columns1);
    deallocateMatrix(result, rows1);

    // Multiplication
    multiplyMatrices(matrix1, matrix2, result, rows1, columns1, columns2);
    cout << "Multiplication matrix: " << endl;
    printMatrix(result, rows1, columns2);
    deallocateMatrix(result, rows1);

    // Transpose of matrix 1
    transposeMatrix(matrix1, result, rows1, columns1);
    cout << "Transpose of matrix 1: " << endl;
    printMatrix(result, columns1, rows1);
    deallocateMatrix(result, columns1);

    // Transpose of matrix 2
    transposeMatrix(matrix2, result, rows2, columns2);
    cout << "Transpose of matrix 2: " << endl;
    printMatrix(result, columns2, rows2);
    deallocateMatrix(result, columns2);

    // Deallocate matrices
    deallocateMatrix(matrix1, rows1);
    deallocateMatrix(matrix2, rows2);

    return 0;
}

// Function definitions...

void createMatrix(int **&matrix, int rows, int columns) {
    matrix = new int*[rows];
    for (int i = 0; i < rows; ++i) {
        matrix[i] = new int[columns];
    }
}

void inputMatrix(int **matrix, int rows, int columns) {
    for (int i = 0; i < rows; ++i) {
        cout << "Enter elements of row " << i + 1 << ": ";
        for (int j = 0; j < columns; ++j) {
            cin >> matrix[i][j];
        }
    }
}

void printMatrix(int **matrix, int rows, int columns) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < columns; ++j) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

void addMatrices(int **matrix1, int **matrix2, int **&result, int rows, int columns) {
    createMatrix(result, rows, columns);
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < columns; ++j) {
            result[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }
}

void subtractMatrices(int **matrix1, int **matrix2, int **&result, int rows, int columns) {
    createMatrix(result, rows, columns);
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < columns; ++j) {
            result[i][j] = matrix1[i][j] - matrix2[i][j];
        }
    }
}

void multiplyMatrices(int **matrix1, int **matrix2, int **&result, int rows1, int columns1, int columns2) {
    createMatrix(result, rows1, columns2);
    for (int i = 0; i < rows1; ++i) {
        for (int j = 0; j < columns2; ++j) {
            result[i][j] = 0;
            for (int k = 0; k < columns1; ++k) {
                result[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }
}

void transposeMatrix(int **matrix, int **&result, int rows, int columns) {
    createMatrix(result, columns, rows);
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < columns; ++j) {
            result[j][i] = matrix[i][j];
        }
    }
}

void deallocateMatrix(int **matrix, int rows) {
    for (int i = 0; i < rows; ++i) {
        delete[] matrix[i];
    }
    delete[] matrix;
}