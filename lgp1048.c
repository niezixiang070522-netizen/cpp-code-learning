#include<stdio.h>
#include<math.h>
int hum[105][2];
int pp[1005];
int t,m;
int dp[105][1005];

int main(){
    
    scanf("%d %d",&t,&m);
    for(int i=1;i<=m;i++){
        scanf("%d %d",&hum[i][0],&hum[i][1]);
    }
    dp[0][0]=0;
    int count=1;
    for(int i=0;i<t;i++){
        for(int j=0;j<t;j++){
            if(j>=hum[i][0]){
        
        dp[count][i]=fmax(dp[i-1][j-hum[j][0]]+hum[j][1],dp[i-1][j]);

    }
    else{
        dp[i][j]=dp[i-1][j];
    }

}
}
printf("%d",dp[m][t]);
return 0;
}