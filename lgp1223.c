#include<stdio.h>
int pp[1005];
int rk[1005];
int main(){
    int n;
    int temp;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&pp[i]);
    }
    for(int i=0;i<=n;i++){
        rk[i]=i;
    }
    for(int i=1;i<=n-1;i++){
        for(int j=1;j<=n-i;j++){
            if(pp[j]<=pp[j+1]){
                temp=pp[j];
                pp[j]=pp[j+1];
                pp[j+1]=temp;
                temp=rk[j];
                rk[j]=rk[j+1];
                rk[j+1]=temp;
            }
        }
    }
    for(int i=n;i>=1;i--){
        printf("%d ",rk[i]);
    }
    double ave;
    long long sum=0;
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            sum+=pp[j];
            
        }
        
    }
    ave=sum*1.0/n;
    printf("\n%.2lf",ave);
    return 0;
}