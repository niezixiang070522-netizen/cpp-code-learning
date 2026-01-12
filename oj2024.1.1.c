#include<stdio.h>
int main(){
    int n,m;
    scanf("%d%d",&n,&m);
    if(n<m){
        printf("-1");
        return 0;
    }
    if(m*8==n){
        printf("%d",m);
    }
    else if(m*8<n){
        printf("%d",m-1);

    }
    else{
        if(n==(m-1)*8+4){
            printf("%d",m-2);
        }
        else
        printf("%d",(n-m)/7);
    }
    return 0;
}