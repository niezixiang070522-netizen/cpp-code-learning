#include<stdio.h>
int map[1010][1010];
int sn[1010][1010]={0};
int n,m;
void q(int x,int y){
    if(sn[x][y]==1||x<1||x>n||y<1||y>n){
        return ;

    }
    sn[x][y]=1;
    if(map[x+1][y]!=map[x][y]){
        q(x+1,y);
    }
    if(map[x-1][y]!=map[x][y]){
        q(x-1,y);
    }
    if(map[x][y+1]!=map[x][y]){
        q(x,y+1);
    }
    if(map[x][y-1]!=map[x][y]){
        q(x,y-1);
    }
}
int main(){
    
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            scanf("%d",&map[i][j]);
        }
    }
    for(int i=0;i<m;i++){
        int x,y;
        scanf("%d%d",&x,&y);
        sn[x][y]=1;
        q(x,y);
        int count=0;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(sn[i][j]==1) count++;
                sn[i][j]=0;
            }
        }
        printf("%d\n",count);
    }
    return 0;
}