#include<stdio.h>
int sum[1005][3];
long long bag[1005]={0};
int max(int a,int b){
    return (a>b)?a:b;
}
int main(){
    int dg,n;
    scanf("%d %d",&n,&dg);
    for(int i=0;i<n;i++){
        scanf("%d %d %d",&sum[i][0],&sum[i][1],&sum[i][2]);
    }
    long long ans=0;
    for(int i=0;i<n;i++){
        for(int j=dg;j>=sum[i][2];j--){
            
                bag[j]=max(bag[j],bag[j-sum[i][2]]+sum[i][1]-sum[i][0]);
            
            ans=max(bag[j],ans);
        }
        
        
    }
    for(int i=0;i<n;i++){
        ans+=sum[i][0];
    }
    printf("%lld",ans*5);
    return 0;
}