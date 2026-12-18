#include "Vector.h"
#include<iostream>
#include<cstdlib>
#include<ctime>
Vector::Vector(int n):length(n) {
    if (n<=0) {
        data=nullptr;
        length=0;
        return;
    }
    data=new double[length];
    randomize();
}
Vector::Vector(double *arr,int n):length(n){
    if (n<=0) {
        data=nullptr;
        length=0;
        return;
    }
    data=new double[length];
    for (int i=0;i<n;i++) {
        data[i]=arr[i];
    }

}

Vector::Vector(Vector &v):length(v.length) {
    if (v.length<=0) {
        data=nullptr;
        length=0;
        return;
    }
    data=new double[length];
    for (int i=0;i<length;i++) {
        data[i]=v.data[i];
    }
}

Vector::~Vector() {delete [] data;}

Vector &Vector::operator=(const Vector & v) {
    if (this==&v) {
        return *this;
    }
    delete [] data;
    length=v.length;
    data=new double[length];
    for (int i=0;i<length;i++) {
        data[i]=v.data[i];
    }
    return *this;
}

Vector Vector::operator+(const Vector & v) {
    int n=(length<v.length)?length:v.length;
    Vector result(n);
    for (int i=0;i<n;i++) {
        result.data[i]=data[i]+v.data[i];
    }
    return result;
}

Vector Vector::operator-(const Vector & v) {
    int n=(length<v.length)?length:v.length;
    Vector result(n);
    for (int i=0;i<n;i++) {
        result.data[i]=data[i]-v.data[i];
    }
    return result;
}
double Vector::operator*(const Vector & v) {
    double result=0.0;
    int n=(length<v.length)?length:v.length;
    for (int i=0;i<n;i++) {
        result+=(data[i]*v.data[i]);
    }
    return result;
}
Vector operator*(double x,Vector &v) {
    Vector result(v.length);
    for (int i=0;i<v.length;i++) {
        result.data[i]=x*v.data[i];
    }
    return result;
}
std::ostream &operator<<(std::ostream &os,const Vector &v) {
    os<<'[';
    for (int i=0;i<v.length;i++) {
        os<<v.data[i];
        if (i!=v.length-1) {
            os<<',';
        }
    }
    os<<']';
    return os;
}
double Vector::rand_d() {
    static bool seed = true;
    if (seed) {
        std::srand(std::time(0));
        seed = false;
    }
    double r1 = (double)std::rand() / RAND_MAX;
    return r1;
}
void Vector::randomize(double low,double high) {
    for (int i=0;i<length;i++) {
        data[i]=low+(high-low)*rand_d();
    }
}
Vector Feature(double x1,double y1) {
    double arr[3]={x1,y1,1};
    Vector x(arr,3);
    return x;
}
void Vector::normalize() {
    std::cout<<"Normalizing Vector"<<std::endl;
}
