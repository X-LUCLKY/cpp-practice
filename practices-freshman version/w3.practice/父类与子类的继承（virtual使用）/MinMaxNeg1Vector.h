#ifndef UNTITLED1_MINMAXNEG1VECTOR_H
#define UNTITLED1_MINMAXNEG1VECTOR_H
#include "Vector.h"
class MinMaxNeg1Vector: public Vector {
public:
    MinMaxNeg1Vector(double *arr,int n);
    void normalize();
    ~MinMaxNeg1Vector();
};


#endif //UNTITLED1_MINMAXNEG1VECTOR_H
