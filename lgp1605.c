#include<stdio.h>
int map[7][7]={0};
int a[7][7]={0};
void l(int x1,int y1,int x2,int y2){
    int left,right,up,down;
    if(x1==x2&&y1==y2){
        return ;
    }
    if(!map[x2][y2-1]){
        a[x2][y2]+=a[x2][y2-1];
        l(x1,y1,x2,y2-1);
    }
    if(!map[x2][y2+1]){
        a[x2][y2]+=a[x2][y2+1];
        l(x1,y1,x2,y2+1);
    }
    if(!map[x2+1][y2]){
        a[x2][y2]+=a[x2+1][y2];
        l(x1,y1,x2+1,y2);
    }
    if(!map[x2-1][y2]){
        a[x2][y2]+=a[x2-1][y2];
        l(x1,y1,x2-1,y2);
    }
}
int main(){
    int n,m;
    scanf("%d%d",&n,&m);
    int o;
    scanf("%d",&o);
    int q,p;
    int r,t,y,u;
    scanf("%d%d%d%d",&r,&t,&y,&u);
    a[r][t]=1;
    for(int i=0;i<o;i++){
        scanf("%d%d",&q,&p);
        map[q][p]=1;
    }
    for(int i=0;i<=n;i++){
        map[i][0]=1;
    }
    for(int i=0;i<=n;i++){
        map[i][m+1]=1;
    }
    for(int i=0;i<=m;i++){
        map[0][i]=1;
    }
    for(int i=0;i<=m;i++){
        map[n+1][i]=1;
    }
    l(r,t,y,u);
    printf("%d",a[y][u]);
    return 0;
}