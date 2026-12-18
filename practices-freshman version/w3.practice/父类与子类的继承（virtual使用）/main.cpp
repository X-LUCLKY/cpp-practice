#include <iostream>
#include "Vector.h"
#include "MinMax01Vector.h"
#include "MinMaxNeg1Vector.h"
 
int main() {
    double arr[] = {1,2,3,4,5.5};
    Vector vec(arr, 5);
    std::cout << vec << std::endl;
 
    MinMax01Vector mm01vec(arr, 5);
    std::cout << mm01vec << std::endl;
    mm01vec.normalize();
    std::cout << mm01vec << std::endl;
 
    MinMaxNeg1Vector mmneg1vec(arr, 5);
    std::cout << mmneg1vec << std::endl;
    mmneg1vec.normalize();
    std::cout << mmneg1vec << std::endl;
 
    Vector *v = new Vector(arr, 5);
    v->normalize();
    Vector *v01 = new MinMax01Vector(arr, 5);
    v01->normalize();
 
    Vector *vneg1 = new MinMaxNeg1Vector(arr, 5);
    vneg1->normalize();
    return 0;
}