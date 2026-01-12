#include<iostream>
#include<cmath>
#include<vector>
#include<cstring>
using namespace std;
char map[1510][1510];
int m,n;
int a,b;
int z=0;
int vis[1510][1510]={0};
int lx[1510][1510];
int ly[1510][1510];

void p(int x,int y){
    if(z) return;
    int tx=(x % m + m) % m;
    int ty=(y % n + n) % n;
    
    if(map[tx][ty]=='#') return;
    
    if(vis[tx][ty]){
        
        if(lx[tx][ty] != x || ly[tx][ty] != y){
            z = 1;
        }
        return; 
    }
    vis[tx][ty]=1;
    lx[tx][ty] = x;
    ly[tx][ty] = y;
        p(x+1,y);
        p(x-1,y);
        p(x,y+1);
        p(x,y-1);
    
}
int main(){
    while(cin>>m>>n){
    z=0;
    
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>map[i][j];
            if(map[i][j]=='S'){
                a=i;
                b=j;
            }
        }
    }
    p(a,b);
    if(!z){
        cout<<"No"<<endl;
    }
    else cout<<"Yes"<<endl;
    memset(vis, 0, sizeof(vis));
    }
    return 0; 

}
