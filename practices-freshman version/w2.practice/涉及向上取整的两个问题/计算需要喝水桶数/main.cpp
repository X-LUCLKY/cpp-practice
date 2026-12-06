//
// Created by X.Lucky on 2026/12/2.
//
#include<iostream>
#include<cmath>

int main(){
    int h,r;
    std::cin>>h>>r;
    double v=3.14*r*r*h;
    int need=std::ceil(20000/v);
    std::cout<<need;
    return 0;
}