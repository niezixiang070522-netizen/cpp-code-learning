#include<stdio.h>
int main(){
    int n,m;
    int map[1005][1005]={0};
    scanf("%d%d",&n,&m);
    for(int i=1;i<=m;i++){
        int a,b,c,d;
        scanf("%d%d%d%d",&a,&b,&c,&d);
        for(int k=a;k<=c;k++){
            for(int j=b;j<=d;j++){
                map[k][j]+=1;
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            printf("%d ",map[i][j]);
        }
        printf("\n");
    }
    return 0;
}