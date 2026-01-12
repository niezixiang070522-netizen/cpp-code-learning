#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int k;
    scanf("%d",&k);
    int a,b,c;
    scanf("%d",&a);
    long long sum=0;
    
    if(a>k){
        a=k;
        sum +=a - k;
    }
    for(int i=0;i<n-1;i++){
        scanf("%d",&b);
        if(a+b>k){
            sum+=a+b-k;
            
            b=k-a;
        }
        a=b;
    }
    printf("%lld",sum);
    return 0;

}