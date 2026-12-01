//
// Created by X.Lucky on 2026/12/1.
//
#include<iostream>
int main(){
    double a;
    std::cin>>a;
    std::string s=std::to_string(a);
    std::string s1="";
    for (int i=s.length()-1;i>=0;i--){
        s1+=s[i];
    }
    float b=std::stod(s1);
    std::cout<<b;
    return 0;
}