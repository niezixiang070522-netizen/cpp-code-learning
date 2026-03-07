#include<iostream>
#include<vector>
using namespace std;
vector<int>p[100005];
int n,m;
int dis[100005]={0};
void dfs(int k,int f,int a){
    if(k==m) {
        dis[a]=1;
        return;
    }
    dis[a]=1;
    for(int i=0;i<p[a].size();i++){
        if(p[a][i]!=f){
            dfs(k+1,a,p[a][i]);
        }
    }

}
int main(){
    cin>>n>>m;
    int a,b;

    for(int i=0;i<n;i++){
        cin>>a>>b;
        p[a].push_back(b);
        p[b].push_back(a);
    }
    int ans=0;
    dfs(0,0,1);
    for(int i=0;i<n;i++){
        if(dis[i]==1) ans++;
    }
    cout<<ans-1;
    return 0;
}