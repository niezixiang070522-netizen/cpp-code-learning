#include<iostream>
#include<vector>
using namespace std;
vector<int>p[100010];
int ans[100010]={0};
void t(int x,int v){
    ans[x]=v;
    for(int i=0;i<p[x].size();i++){
        if(!ans[p[x][i]]) t(p[x][i],v);
    }
}
int main(){
    int n,m;
    cin>>n>>m;
    int a,b;
    for(int i=0;i<m;i++){
        cin>>a>>b;
        p[b].push_back(a);

    }
    for(int i=n;i>=0;i--){
        if(ans[i]==0) t(i,i);
    }
    for(int i=1;i<=n;i++){
        cout<<ans[i]<<" ";

    }
    return 0;
}