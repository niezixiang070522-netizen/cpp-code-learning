#include<stdio.h>
int map[35][35];
int n;
int b[35][35];
void dfs(int x,int y){
    if(x<0||y<0||x>n+1||y>n+1||b[x][y]==1) return ;
    b[x][y]=1;
    dfs(x+1,y);
    dfs(x-1,y);
    dfs(x,y+1);
    dfs(x,y-1);
}
int main(){
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
        scanf("%d",&map[i][j]);
        b[i][j]=map[i][j];
        }
    }
    for(int i=0;i<=n+1;i++){
        b[0][i]=0;
    }
    for(int i=n+1;i<=n+1;i++){
        b[n+1][i]=0;
    }
    for(int i=0;i<=n+1;i++){
        b[i][0]=0;
    }
    for(int i=n+1;i<=n+1;i++){
        b[i][n+1]=0;
    }
    dfs(0,0);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(b[i][j]==0){
                map[i][j]=2;
            }
            printf("%d ",map[i][j]);
        }
        printf("\n");
    }
    

}