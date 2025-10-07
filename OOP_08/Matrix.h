#pragma once
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

template <typename T>
class Matrix {
    int rows;
    int cols;
    T **data;
    
public:
    Matrix(int r = 0, int c = 0) {
            rows = r;
            cols = c;
            if (rows > 0 && cols > 0) {
                data = new T*[rows];
                for (int i = 0; i < rows; i++)
                    data[i] = new T[cols];
            } else {
                data = nullptr;
            }
        }
    
    ~Matrix() {
        clear();
    }
    
    void clear() {
            if (data != nullptr) {
                for (int i = 0; i < rows; i++)
                    delete[] data[i];
                delete[] data;
                data = nullptr;
            }
            rows = 0;
            cols = 0;
        }
    
    void input() {
        cout << "Enter the matrix elements: " << rows << "x" << cols << endl;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                cin >> data[i][j];
            }
        }
        
    }
    
    void fillRandom(int minVal, int maxVal) {
        srand(static_cast<unsigned int>(time(0)));
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                data[i][j] = minVal + rand() % (maxVal - minVal + 1);
            }
        }
    }
    
    void print() const {
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                cout << data[i][j] << "\t";
            }
            cout << endl;
        }
    }
    
    T maxElement() const {
        T max = data[0][0];
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (data[i][j] > max) {
                    max = data[i][j];
                }
            }
        }
        return max;
    }
    
    T minElement() const {
        T min = data[0][0];
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (data[i][j] < min) {
                    min = data[i][j];
                }
            }
        }
        return min;
    }
    
    Matrix operator+(const Matrix &other) {
        Matrix result(rows, cols);
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                result.data[i][j] = data[i][j] + other.data[i][j];
            }
        }
        return result;
        
    }
    
    Matrix operator-(const Matrix &other) {
        Matrix result(rows, cols);
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                result.data[i][j] = data[i][j] - other.data[i][j];
            }
        }
        return result;
    }
    
    Matrix operator*(const Matrix &other) {
        Matrix result(rows, other.cols);
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < other.cols; j++) {
                result.data[i][j] = 0;
                for (int k = 0; k < cols; k++) {
                    result.data[i][j] += data[i][k] * other.data[j][k];
                }
            }
        }
        return result;
    }
    
    Matrix operator/(const Matrix &other) {
        Matrix result(rows, cols);
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (other.data[i][j] != 0) {
                    result.data[i][j] = data[i][j] / other.data[i][j];
                } else {
                    result.data[i][j] = 0;
                }
            }
        }
        return result;
    }
};

