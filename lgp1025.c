#include<stdio.h>
int n,k;
int sum=0;
void dfs(int depth,int start){
    if(depth==k&&n==0){
        sum++;
        return ;
    }
    for(int i=start;i<=n;i++){
        n-=i;
        if(n<i){
            break;
        }
        dfs(depth+1,i);
        n+=i;
    }
}
int main(){
    
    scanf("%d %d",&n,&k);
    dfs(0,1);
    printf("%d",sum);
    return 0;
}