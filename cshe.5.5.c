#include<stdio.h>
int main(){
    int n,s=0,i,m,a;
    scanf("%d %d",&a,&n);
    m=a;
    for (i=2;i<=n;i++){
        m=m*10+a;
        s+=m;
        
    }
    s+=a;
    printf("%d",s);
    return 0;
}