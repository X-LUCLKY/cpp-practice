#include <iostream>
#include "Vector.h"

int main() {
    double a[] = {1, 2, 1.5};
    double b[] = {1, 2, 2};

    Vector a_vec = Vector(a, sizeof(a)/sizeof(a[0]));
    Vector b_vec = Vector(b, sizeof(b)/sizeof(b[0]));

    // basic operators (+ - * <<) overload
    std::cout << "a+b:"<<(a_vec + b_vec)<< std::endl;
    std::cout << "a-b:"<<(a_vec - b_vec)<< std::endl;
    std::cout << "a*b:"<<(a_vec * b_vec)<< std::endl;

    for (int i=0; i<5; i++) {
        // friend function: scalar‑vector multiplication, assignment operator overload and deep copy
        a_vec = a_vec - 0.1*b_vec;
        std::cout << "a_vec:"<<a_vec<< std::endl;
    }

    Vector c_vec = Vector(3);
    std::cout << "c_vec:"<<c_vec<< std::endl;

    Vector d_vec = c_vec; // Copy constructor
    std::cout << "d_vec:"<<d_vec<< std::endl;

    return 0;
}