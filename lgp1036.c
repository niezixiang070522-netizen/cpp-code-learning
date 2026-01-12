#include<stdio.h>
int n,k,m=0;
int sum;
int result[1000];
int num[20];
int sign[20]={0};
int p=0;
int su(int n){
    for(int i=2;i*i<=n;i++){
    if(n<2){
        return 0;
    }
        if(n%i==0){
            return 0;
        }
    }
    return 1;
}
void dfs(int depth,int start){
    if(depth==k&&su(sum)){
        result[m++]=sum;
        
        return ;
    }
    for(int i=start;i<n;i++){
        if(n-i<k-depth) break;
        if(sign[i]==0){
        sum+=num[i];
        sign[i]=1;
        
        dfs(depth+1,i+1);
        
        sum-=num[i];
        sign[i]=0;
        }
        
    }
}
int main(){
    
    int result[1000];
    
    scanf("%d %d",&n,&k);
    for(int i=0;i<n;i++){
        scanf("%d",&num[i]);
    }
    int c=0;
    int t=0;
    dfs(0,0);
    printf("%d",m);
        
    
    return 0;
}