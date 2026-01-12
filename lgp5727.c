#include<stdio.h>
long long num[7000000000000];
int main(){
    long long n;
    long long k=0;
    while(n!=1){
        if(n%2==0){
            n=n/2;
            num[k]=n;
            k++;
        }
        else{
            n=3*n+1;
            num[k]=n;
            k++;
        }
    }
    for(int i=0;i<k;i++){
        printf("%lld ",num[i]);
    }
    return 0;

}