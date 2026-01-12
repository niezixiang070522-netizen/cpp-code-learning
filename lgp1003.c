#include<stdio.h>
int d[10005][4];
int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d%d%d%d",&d[i][0],&d[i][1],&d[i][2],&d[i][3]);
    }
    int x,y;
    scanf("%d%d",&x,&y);
    int ans=-1;
    for(int i=0;i<n;i++){
        if(x>=d[i][0]&&x<=d[i][0]+d[i][2]&&y>=d[i][1]&&y<=d[i][1]+d[i][3]){
            ans=i+1;
        }
    }
    printf("%d",ans);
    return 0;
}