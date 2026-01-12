#include<stdio.h>

int f(int k,double m){
    double sum;
    if(m<k)
    sum=0.15*m;
    else
    sum=k*0.15+(m-k)*0.28;
    printf("%lf",sum);
    return 0;
    }
    int main(){
    int ji=0;
    double money=0.0;
    scanf("%d %lf",&ji,&money);
    if(ji==1)
    f(17850,money);
    else if(ji==2)
    f(23900,money);
    else if(ji==3)
    f(29750,money);
    else if(ji==4)
    f(14875,money);
    return 1;

}