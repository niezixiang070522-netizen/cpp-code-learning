#include<stdio.h>

int main(){
    long long sumlong=0;
    long long sumeq=0;
    int n,m;
    scanf("%d %d",&n,&m);
    for(int i=0;i<=m;i++){
        for(int j=0;j<=n;j++){
            sumlong+=i*j;
        }
    }
    for(int i=0;i<=n;i++){
        for(int j=0;j<=m;j++){
            sumeq+=(i>j)?j:i;
        }
    }
    printf("%lld %lld",sumeq,sumlong-sumeq);
    return 0;
}
             