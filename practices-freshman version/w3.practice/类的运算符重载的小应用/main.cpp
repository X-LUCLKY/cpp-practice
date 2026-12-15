#include <iostream>
#include "Vector.h"
struct Sample {
    double x1,x2,y1;
};
int main() {
    Sample sample[4] {
        {1,1,6},{1,2,8},{2,2,9},{2,3,11}
    };
    double arr[3]={0.0,0.0,0.0};
    Vector w(arr,3);
    const double alpha=0.15;
    int N=300;
    for (int i=0;i<N;i++) {
        double L=0.0;
        double loss_sum=0.0;
        for (int j=0;j<4;j++) {
            Vector x=Feature(sample[j].x1,sample[j].x2);
            double y=x*w;
            double e=y-sample[j].y1;
            L=e*e/2.0;
            loss_sum=loss_sum+L;
            Vector g=e*x;
            w=w-alpha*g;
        }
        double loss_avg=loss_sum/4.0;
        std::cout<<i<<" "<<loss_avg<<" "<<w<<std::endl;
    }
    std::cout<<"the final w is: "<<w<<std::endl;
    return 0;
}