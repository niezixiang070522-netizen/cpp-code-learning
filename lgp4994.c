#include<stdio.h>

int main(){
    int m;
    scanf("%d",&m);
    int a=1;
    int b=1;
    int mid;
    
    int i=2;
    while(a!=0||b!=1){
        mid=b;
        b=(a+b)%m;
        a=mid;
        i++;
    }
    printf("%d",i-1);
    return 0;
}