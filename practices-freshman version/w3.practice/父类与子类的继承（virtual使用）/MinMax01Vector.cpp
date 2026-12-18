//
// Created by X.Lucky on 2026/12/18.
//

#include "MinMax01Vector.h"
MinMax01Vector::MinMax01Vector(double *arr,int n):Vector(arr,n) {
}
void MinMax01Vector::normalize() {
    double max=data[0];
    double min=data[0];
    for (int i=0;i<length;i++) {
        if (data[i]>=max) {
            max=data[i];
        }
        if (data[i]<min) {
            min=data[i];
        }
    }
    if (min==max) {
        for (int j=0;j<length;j++) {
            data[j]=0;
        }
    }
    else {
        for (int z=0;z<length;z++) {
            data[z]=(data[z]-min)/(max-min);
        }
    }
}
MinMax01Vector::~MinMax01Vector(){}