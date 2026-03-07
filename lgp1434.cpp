#include<iostream>
using namespace std;
int n,m;
int map[105][105];
int mm[105][105]={0};
int dx[]={-1,0,1,0};
int dy[]={0,-1,0,1};

int dfs(int x,int y){
    if(mm[x][y]) return mm[x][y];
    int cnt=1;
    for(int i=0;i<4;i++){
        int nx = x + dx[i];
        int ny = y + dy[i];
        if (nx >= 1 && nx <= n && ny >= 1 && ny <= m && map[nx][ny] < map[x][y]) {
           
            cnt = max(cnt, 1 + dfs(nx, ny));
        }
    }
    mm[x][y]=cnt;
    return mm[x][y];
    
}
int main(){
    cin>>n>>m;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>map[i][j];
        }
    }

    int ans=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            ans=max(ans,dfs(i,j));
        }
    }
    cout<<ans;
    return 0;
}