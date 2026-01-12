#include<stdio.h>
int num[1005][1005];
long long dp[1005][1005]={0};
int main(){
    int r;
    scanf("%d",&r);
    for(int i=0;i<=r-1;i++){
        for(int j=0;j<=i;j++){
            scanf("%d",&num[i][j]); 
        }
    }
    dp[0][0] = num[0][0];
    for(int i=1;i<=r;i++){
        for(int j=0;j<=i;j++){
            if(j==0){
                dp[i][j]=dp[i-1][j]+num[i][j];
            }
            else if(j==i){
                dp[i][j]=dp[i-1][j-1]+num[i][j];
            }
            else{
            dp[i][j]=(dp[i-1][j-1]>dp[i-1][j])?dp[i-1][j-1]:dp[i-1][j];
            dp[i][j]+=num[i][j];
            }
        }
    }
    long long max=0;
    for(int i=0;i<=r-1;i++){
        max=(max>dp[r-1][i])?max:dp[r-1][i];
    }
    printf("%lld",max);
    return 0;
}