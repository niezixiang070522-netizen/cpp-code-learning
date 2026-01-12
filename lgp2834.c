#include<stdio.h>
long long dp[10005];
int coin[1005];
int main(){
    int n,w;
    scanf("%d",&n);
    scanf("%d",&w);
    for(int i=0;i<n;i++){
        scanf("%d",&coin[i]);
    }
    dp[0]=1;
   
    for(int i=0;i<n;i++){
        for(int j=1;j<=w;j++){
            if(coin[i]<=j){
                dp[j]+=dp[j-coin[i]];
                dp[j]%=1000000007;
            }
            
        }
    }
    printf("%lld",dp[w]);
    return 0;
}