#include<iostream>
#include<queue>

using namespace std;
int n,m,x,y;
int map[405][405]={0};
queue<pair<int,int>>q;
int vis[200000]={0};
int dx[]={-2,-2,-1,-1,1,1,2,2};
int dy[]={1,-1,2,-2,2,-2,1,-1};
int main(){
    cin>>n>>m>>x>>y;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            map[i][j]=-1;
        }
    }
    
    q.push({x,y});
    map[x][y]=0;
    while(!q.empty()){
        int a=q.front().first;
        int b=q.front().second;
        q.pop();
        for(int i=0;i<8;i++){
            int nx = a + dx[i];
            int ny = b + dy[i];
            if(nx<=n&&nx>=1&&ny<=m&&ny>=1&&map[nx][ny]==-1){
                map[a+dx[i]][b+dy[i]]=map[a][b]+1;
                q.push({a+dx[i],b+dy[i]});
            }
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout<<map[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}