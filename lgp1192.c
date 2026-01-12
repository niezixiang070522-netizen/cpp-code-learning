#include<stdio.h>
#include<stdlib.h>

int  stair(int n,int k){
    int* dp = (int*)malloc((n + 1) * sizeof(int));
    dp[0]=1;
    for(int i=1;i<=n;i++){
        dp[i]=0;
        for(int j=1;j<=k;j++){
            if(i-j>=0){
                dp[i]+=dp[i-j];
            }
        }
    }
    int result=dp[n];
    free(dp);
    return result;
}
int main(){
    int n,k;
    scanf("%d %d",&n,&k);
    
    int sum=stair(n,k);
    printf("%d",sum%100003);
    return 0;
}