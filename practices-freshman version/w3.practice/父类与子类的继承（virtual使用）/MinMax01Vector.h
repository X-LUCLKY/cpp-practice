#ifndef UNTITLED1_MINMAX01VECTOR_H
#define UNTITLED1_MINMAX01VECTOR_H
#include"Vector.h"
class MinMax01Vector: public Vector {
public:
    MinMax01Vector(double *arr,int n);
    void normalize();
    ~MinMax01Vector();
};


#endif //UNTITLED1_MINMAX01VECTOR_H
