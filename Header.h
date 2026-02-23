#pragma once
#include <iostream>
#include <string>
using namespace std;

class SquareMatrix
{
private:
    int num;          
    double** matrix;  

public:

    ~SquareMatrix();

    bool Init(int size);
    void Read();
    void Display() const;

    int getN() const;

    double Trace() const;    
    double SumAbove() const;  
    double SumBelow() const; 
    void setElement(int i, int j, double value);
};

SquareMatrix makeMatrix(int n);