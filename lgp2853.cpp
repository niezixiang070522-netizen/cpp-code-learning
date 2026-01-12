#include<iostream>
#include<vector>
#include<cstring>
using namespace std;
vector<int>p[1010];
int sign[1010]={0};
int loc[1010];
int k,n,m;
int vis[1010]={0};
void t(int x){
    vis[x]=1;
    sign[x]++;
    if(p[x].empty()){
        return ;
    }
    for(int i=0,sz=p[x].size();i<sz;i++){
        if(!vis[p[x][i]]){            
            
            t(p[x][i]);
        }
        
        
    }
}
int main(){
    cin>>k>>n>>m;
    int a,b;
    for(int i=1;i<=k;i++){
        cin>>loc[i];

    }
    for(int i=1;i<=m;i++){
        cin>>a>>b;
        p[a].push_back(b);
    }
    for(int i=1;i<=k;i++){
        memset(vis, 0, sizeof(vis)); 
        
        t(loc[i]);
        
    }
    int cnt=0;
    for(int i=1;i<=n;i++){
        if(sign[i]==k) cnt++;
    }
    cout<<cnt;
    return 0;
}