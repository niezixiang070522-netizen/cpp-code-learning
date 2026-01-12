#include<stdio.h>
int n,r;
int output[100]={0};
void dfs(int start,int depth){
    if(depth==r){
        for(int i=0;i<r;i++){
            printf("%3d",output[i]);
            
        }
        printf("\n");
        return ;
    }
    for(int i=start;i<=n;i++){
        output[depth]=i;
        dfs(i+1,depth+1);
    }
}
int main(){
    scanf("%d %d",&n,&r);
    dfs(1,0);
    return 0;
}