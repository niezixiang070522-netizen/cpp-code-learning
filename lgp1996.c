#include<stdio.h>
int main(){
    int n,m;
    int cir[100];
    scanf("%d %d",&n,&m);
    m=m%n;
    int k=n;
    int point=0;
    for(int i=1;i<=n;i++){
        cir[i]=i;
    }
    for(int i=0;i<k;i++){
        point=(point+m-1)%n;
        
        
        printf("%d ",cir[point+1]);
        
        for(int j=point+1;j<n;j++){
        cir[j]=cir[j+1];
        }
        
        n=n-1;
        if(n==0) break;
    }
    return 0;

}