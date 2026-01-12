#include<stdio.h>
int coin[1005];
long long memb[10005];
int main(){
    int n,m;
    memb[0]=1;
    scanf("%d %d",&n,&m);
    for(int i=0;i<n;i++){
        scanf("%d",&coin[i]);
    }
    for(int j=1;j<=m;j++){
    for(int i=0;i<n;i++){
        if(j>=coin[i]){
            memb[j]+=memb[j-coin[i]];
            memb[j]=memb[j]%1000000007;
        }
    }
    }
    printf("%lld",memb[m]);
    return 0;
    
}