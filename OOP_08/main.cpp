#include <iostream>
#include "Matrix.h"
using namespace std;

int main() {
    
    Matrix<int> A(3, 3);
    Matrix<int> B(3, 3);
    
    A.fillRandom(1, 7);
    B.fillRandom(2, 9);
    
    cout << "Matrix A: " << endl;
    A.print();
    cout << endl;
    cout << "Matrix B: " << endl;
    B.print();
    
    cout << endl;
    cout << "A + B: " << endl;
    (A + B).print();
    
    cout << endl;
    cout << "A - B: " << endl;
    (A - B).print();
    
    cout << endl;
    cout << "A * B: " << endl;
    (A * B).print();
    
    cout << endl;
    cout << "A / B: " << endl;
    (A / B).print();
    
    cout << endl;
    
    cout << "Max element A: " << A.maxElement() << endl;
    cout << "Min element A: " << A.minElement() << endl;
    
    cout << "Max element B: " << B.maxElement() << endl;
    cout << "Min element B: " << B.minElement() << endl;
    
    return 0;
}
