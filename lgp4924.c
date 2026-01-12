#include<stdio.h>
int card[1000];
int main(){
    int n,m;
    int k;
    scanf("%d %d",&n,&m);
    for(int i=0;i<m;i++){
        scanf("%d",&k);
        card[k]++;
    }
    for(int i=1;i<=n;i++){
        for(int j=0;j<card[i];j++){
            printf("%d ",i);
        }
    }
    return 0;
}