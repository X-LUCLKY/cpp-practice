//
// Created by X.Lucky on 2026/11/29.
//
#include<iostream>
#include<vector>
int main() {
    int target;
    std::cout<<"please enter the concrete value of the target number:";
    std::cin>>target;
    int x;
    std::cout<<"please enter the number of the letters in the vector:";
    std::cin>>x;
    std::vector<int>twosum;
    int y=1;
    while (y<=x) {
        int z;
        std::cout<<"please enter the concrete value of the digits:";
        std::cin>>z;
        twosum.push_back(z);
        y++;
    }
    int i,j;
    bool flag=false;
    for (i=0;i<x;i++) {
        for (j=i+1;j<x;j++) {
            if (twosum[i]+twosum[j]==target) {
                std::cout<<"the positions of the proper numbers are respectively:"<<std::endl;
                std::cout<<i<<" "<<j<<std::endl;
                flag=true;
            }
        }
    }
    if (!flag) {
        std::cout<<"there are no proper numbers in the vector!"<<std::endl;
    }
    return 0;
}