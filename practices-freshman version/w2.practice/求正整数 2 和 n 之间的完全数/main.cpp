//完全数：小于本身的所有因数之和等于本身
#include<iostream>
int main(){
    int n;
    std::cin>>n;
    for (int i=2;i<=n;i++){
        long long int sum=0;
        for (int j=2;(long long)j*j<=i;j++){
            if (i%j==0){
                sum+=j;
                if (j!=i/j){
                    sum+=i/j;
                }
            }
        }
        if (sum+1==i){
            std::cout<<i<<std::endl;
        }
    }
    return 0;
}