#include<iostream>
#include<cstdlib>
#include<cstring>
using namespace std;
int a,b,c;
int x1,x2,y1,y2;
int map[105][105];

int re[105][105][15]={0};
const int dx[4]={1,-1,0,0};
const int dy[4]={0,0,1,-1};
char k;
string s;

int dfs(int x,int y,int time){
    if(re[x][y][time] != -1) return re[x][y][time];
    if(abs(x-x2)+abs(y-y2)>c-time)return re[x][y][time]=0;
    if(time>c) return re[x][y][time]=0;
    if(time==c){
        if(x==x2&&y==y2) return re[x][y][c]=1;
        else return re[x][y][c]=0;
    }
    int ans=0;
    for(int i=0;i<4;i++){
        if(map[x+dx[i]][y+dy[i]]||x+dx[i]<1||x+dx[i]>a||y+dy[i]<1||y+dy[i]>b)continue;
        ans+=dfs(x+dx[i],y+dy[i],time+1);
    }
    return re[x][y][time]=ans;

}
int main(){
    cin>>a>>b>>c;
    memset(re,-1,sizeof(re));
    for(int i=1;i<=a;i++){
        cin>>s;
        for(int j=0;j<b;j++){
            
            if(s[j]=='.'){
                map[i][j+1]=0;
            }
            else{
                map[i][j+1]=1;
            }
        }

    }
    
    cin>>x1>>y1>>x2>>y2;
    cout<<dfs(x1,y1,0)<<endl;
    return 0;
}

















int dfs(int x,int y,int time){
    if(re[x][y][time]!=-1) return re[x][y][time];
    if(abs(x2-x)+abs(y2-y)>t-time) return re[x][y][time]=0;
    if(time>t) return re[x][y][time]=0;
    if(time==t){
        if(x2==x&&y2==y) return re[x][y][time]=1;
        else return re[x][y][time]=0;

    }
    int ans=0;
    for(int )
}