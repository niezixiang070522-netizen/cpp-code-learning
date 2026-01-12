#include<stdio.h>
int p[25]={0};
void dfs(int x){
    if(p[x]) dfs(p[x]);
    printf("%d ",x);
}
int max(int a,int b){
    if(a>b) return a;
    else return b;
}
int vle[25];
int dp[25]={0};

int main(){
    int n;
    scanf("%d",&n);
    int cmp[25];
    for(int i=0;i<n-1;i++){
        scanf("%d",&vle[i]);
    }
    int map[25][25];
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){
            scanf("%d",&map[i][j]);
        }
    }
    int ans=0;
    int pos;
    dp[1]=vle[0];
    for(int i=0;i<n;i++){
        for (int j=0;j<=i;j++){
            if(map[j][i-j]==1&&dp[i+2]<dp[j+1]+vle[i+1]){
                dp[i+2]=dp[j+1]+vle[i+1];
                p[i+2]=j+1;
            }
            
        }
        if(ans<dp[i+2]){
            ans=dp[i+2];
            pos=i+2;
        }
        
    }
    dfs(pos);
    printf("\n");
    printf("%d",ans);
    return 0;
}