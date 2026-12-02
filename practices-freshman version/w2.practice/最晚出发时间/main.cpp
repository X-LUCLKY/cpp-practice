#include<iostream>
#include<iomanip>
int main(){
    int s,v;
    std::cin>>s>>v;
    int total=(s+v-1)/v+10;
    if (total<=8*60){
        int total1=8*60-total;
        int hours=total1/60;
        int minutes=total1%60;
        std::cout<<std::setfill('0')<<std::setw(2)<<hours<<':'<<std::setw(2)<<minutes;
    }
    else{
        int total2=32*60-total;
        int h1=total2/60;
        int m1=total2%60;
        std::cout<<std::setfill('0')<<std::setw(2)<<h1<<':'<<std::setw(2)<<m1;
    }
    return 0;
}
