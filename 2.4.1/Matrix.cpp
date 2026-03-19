#include "Matrix.h"
#include <sstream>
#include <cmath>
#include <iomanip>

Matrix::Matrix(int n) {
    size = n;
    data = new int* [size];
    for (int i = 0; i < size; i++)
        data[i] = new int[size] {0};
}

Matrix::Matrix(const Matrix& m) {
    size = m.size;
    data = new int* [size];
    for (int i = 0; i < size; i++) {
        data[i] = new int[size];
        for (int j = 0; j < size; j++)
            data[i][j] = m.data[i][j];
    }
}

Matrix::~Matrix() {
    for (int i = 0; i < size; i++) delete[] data[i];
    delete[] data;
}

Matrix Matrix::operator * (int scalar) {
    Matrix res(*this);
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            res.data[i][j] *= scalar;
    return res;
}

bool Matrix::operator == (const Matrix& m) {
    if (size != m.size) return false;
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            if (data[i][j] != m.data[i][j]) return false;
    return true;
}

double Matrix::Norm() const {
    double sum = 0;
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            sum += data[i][j] * data[i][j];
    return sqrt(sum);
}

Matrix::operator string() const {
    stringstream ss;
    ss << "\n Matrix " << size << "x" << size << ":\n";
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++)
            ss << setw(5) << data[i][j] << " ";
        ss << "\n";
    }
    return ss.str();
}

Matrix& Matrix::operator = (const Matrix& m) {
    if (this == &m) return *this;
    for (int i = 0; i < size; i++) delete[] data[i];
    delete[] data;
    size = m.size;
    data = new int* [size];
    for (int i = 0; i < size; i++) {
        data[i] = new int[size];
        for (int j = 0; j < size; j++)
            data[i][j] = m.data[i][j];
    }
    return *this;
}

ostream& operator << (ostream& out, const Matrix& m) {
    out << string(m);
    return out;
}

istream& operator >> (istream& in, Matrix& m) {
    cout << "Enter elements for " << m.size << "x" << m.size << " matrix:" << endl;
    for (int i = 0; i < m.size; i++)
        for (int j = 0; j < m.size; j++) {
            cout << "[" << i << "][" << j << "]: ";
            in >> m.data[i][j];
        }
    return in;
}