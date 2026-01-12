#include<stdio.h>
int n;
int not[10]={0};
int putout[10];
void pl(int depth){
    if(depth==n){
        for(       int i=0;i<n;i++){
            printf("%d ",putout[i]);
        }
        printf("\n");
        return ;
    }
    for(int i=1;i<=n;i++){
        if(not[i]==0){
            putout[depth]=i;
            not[i]=1;
            pl(depth+1);
            not[i]=0;
        }
    }
}
int main(){
    scanf("%d",&n);
    pl(0);
    return 0;
}
