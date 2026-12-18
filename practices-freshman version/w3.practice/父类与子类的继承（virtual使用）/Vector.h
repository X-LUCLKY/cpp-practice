#ifndef VECTOR_H
#define VECTOR_H
 
#include <cstring>
#include <iostream>
#include <cstdlib>   // rand(), srand()
#include <ctime>     // time()
#include <cmath>

class Vector {
protected:
    double *data;
    int length;
public:
    // Construtors and Destructors
    virtual void normalize();
    Vector(int n);
    Vector(double *arr,int n);
    Vector(Vector &v); // copy constructor
    ~Vector();
 
    // Operators
    Vector operator+(const Vector &);
    Vector operator-(const Vector &);
    double operator*(const Vector &);
 
    Vector& operator=(const Vector &);  // object assignment
    friend Vector operator*(double, Vector &);  // scalar‑vector multiplication
    friend std::ostream &operator<<(std::ostream &, const Vector &); // cout<< operator
 
    // functions
    double rand_d(); // generate random number
    void randomize(double low=0, double high=1); // random initialization
};
Vector Feature(double x1,double y1);
 
 
#endif //VECTOR_H