#pragma once
#include <iostream>
#include <string>

using namespace std;

class Matrix {
private:
    int** data;     
    int size;      

public:
    Matrix(int n = 2);             
    Matrix(const Matrix& m);     
    ~Matrix();                    

    Matrix operator * (int scalar);       
    bool operator == (const Matrix& m);    
    double Norm() const;                

    Matrix& operator = (const Matrix& m);
    operator string() const;              
    friend ostream& operator << (ostream&, const Matrix&);
    friend istream& operator >> (istream&, Matrix&);
};