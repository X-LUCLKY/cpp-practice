#include "MinMaxNeg1Vector.h"
MinMaxNeg1Vector::MinMaxNeg1Vector(double *arr,int n):Vector(arr,n){
}
void MinMaxNeg1Vector::normalize() {
    double min=data[0];
    double max=data[0];
    for (int i=0;i<length;i++) {
        if (data[i]>=max) {max=data[i];}
        if (data[i]<min){min=data[i];
        }
    }
    if (max==min) {
        for (int j=0;j<length;j++) {
            data[j]=0;
        }
    }
    else {
        for (int z=0;z<length;z++) {
            data[z]=2*((data[z]-min)/(max-min))-1;
        }
    }
}
MinMaxNeg1Vector::~MinMaxNeg1Vector(){}