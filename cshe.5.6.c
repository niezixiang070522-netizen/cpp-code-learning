#include<stdio.h>
int main(){
    int i,a;
    long long count=1,sum=0;
    for (i=1;i<=20;i++){
        for (a=1;a<=i;a++){
            count*=a;
        }
        sum+=count;
        printf("%lld\n",count);
        count=1;
    }
    printf("%lld",sum);
    return 0;
}