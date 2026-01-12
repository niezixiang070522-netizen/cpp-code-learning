#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
int vis[1510];
struct node{
    int t,c;
};
vector<node>p[1510];
int n,m;
int dp[1510]={0};
int main(){
    cin>>n>>m;
    int fr,to,co;
    for(int i=0;i<=n;i++){
        cin>>fr>>to>>co;
        p[to].push_back({fr,co});
    }
    for(int i=1;i<=n;i++){
        for(int j=0,sz=p[i].size();j<sz;j++){
            dp[p[i][j].t]=max(dp[p[i][j].t],dp[i]+p[i][j].c);
        }
    }
    if(!dp[1])
    cout<<dp[1];
    else 
    cout<<"-1";
    return 0;
}