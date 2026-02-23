#include "Header.h"
bool SquareMatrix::Init(int size) {
    if (size <= 0) {
        cout << "Error: size must be positive number!" << endl;
        return false; 
    }
    num = size;
    matrix = new double* [num];
    for (int i = 0; i < num; i++) {
        matrix[i] = new double[num];

        for (int j = 0; j < num; j++) {
            matrix[i][j] = 0;
        }
    }
    return true;
}

void SquareMatrix::Read() {
    for (int i = 0; i < num; i++) {
        for (int j = 0; j < num; j++) {
            cout << "matrix[" << i << "][" << j << "] = ";
            cin >> matrix[i][j];
        }
    }
}

double SquareMatrix::Trace() const {
    double sum = 0;
    for (int i = 0; i < num; i++) {
        sum += matrix[i][i];   
    }
    return sum;
}

double SquareMatrix::SumAbove() const {
    double sum = 0;
    for (int i = 0; i < num; i++) {   
        for (int j = i + 1; j < num; j++) {
            sum += matrix[i][j];
        }
    }
    return sum;
}

double SquareMatrix::SumBelow() const {
    double sum = 0;
    for (int i = 1; i < num; i++) { 
        for (int j = 0; j < i; j++) {
            sum += matrix[i][j];
        }
    }
    return sum;
}

void SquareMatrix::Display() const {
    for (int i = 0; i < num; i++) {
        for (int j = 0; j < num; j++) {
            cout << "\  " << matrix[i][j];
        }  
        cout << endl;
    }
}

SquareMatrix::~SquareMatrix() {
    for (int i = 0; i < num; i++) {
        delete[] matrix[i]; 
    }
    delete[] matrix; 
}

int SquareMatrix::getN() const {
    return num;
}

SquareMatrix makeMatrix(int n) {
    SquareMatrix temp;
    if (!temp.Init(n)) {
        std::cout << "Error initializing matrix!" << std::endl;
        exit(1);
    }
    return temp;
}

void SquareMatrix::setElement(int i, int j, double value) {
    if (i >= 0 && i < num && j >= 0 && j < num)
        matrix[i][j] = value;
}