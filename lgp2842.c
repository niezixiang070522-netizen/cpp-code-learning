#include<stdio.h>
int money[1000];
int dp[10000];
int main(){
    for(int i=0;i<10000;i++){
        dp[i]=10010;
    }
    int n,w;
    scanf("%d %d",&n,&w);
    for(int i=0;i<n;i++){
        scanf("%d",&money[i]);
    
    }
    dp[0]=0;
    int remaining=w;
    int k=0;
    for(int i=1;i<=w;i++){
        for(int j=0;j<n;j++){
            if(i>=money[j]){
                dp[i]=(dp[i]>(dp[i-money[j]]+1))?(dp[i-money[j]]+1):dp[i];
            }
        }
    }
    printf("%d",dp[w]);
    return 0;
}