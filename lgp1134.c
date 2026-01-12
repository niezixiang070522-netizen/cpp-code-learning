#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int tl=1;
    int count=1;
    for(int i=1;i<=n;i++){
        
        tl*=count;
        count++;
        if(count==11) count=1;
        if(tl%10==0) tl/=10;
        else tl%=100000;
        
    }
    printf("%d",tl);
    return 0;
}