//
// Created by X.Lucky on 2026/12/2.
//
#include<iostream>
#include<iomanip>
#include<cmath>
int main(){
    double a,b,c;
    std::cin>>a>>b>>c;
    if (a+b>c && a+c>b && b+c>a){
        double p=(a+b+c)/2.0;
        double s;
        s=std::sqrt(p*(p-a)*(p-b)*(p-c));
        std::cout<<std::fixed<<std::setprecision(1)<<s<<std::endl;
    }
    return 0;
}