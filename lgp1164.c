#include<stdio.h>
int main(){
    int m,n;
    scanf("%d %d",&n,&m);
    int bag[10005]={0};
    bag[0]=1;
    int food[105];
    for(int i=1;i<=n;i++){
        scanf("%d",&food[i]);
    }
    for(int i=1;i<=n;i++){
        for(int j=m;j>=food[i];j--){
            bag[j]+=bag[j-food[i]];
        }
    }
    printf("%d",bag[m]);
    return 0;
}