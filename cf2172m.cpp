#include<iostream>
#include<vector>
#include<queue>
#include<cstring>
using namespace std;
int ak[200005]={0};
int ans[200005]={0};
vector<int>p[200005];
int gd[200005]={0};
int sum=0;
queue<int>q;
int main(){
    int n,m,k;
    cin>>n>>m>>k;
    for(int i=1;i<=n;i++){
        cin>>ak[i];

    }
    int a,b;
    for(int i=0;i<m;i++){
        cin>>a>>b;
        p[a].push_back(b);
        p[b].push_back(a);
    }
    memset(gd,-1,sizeof(gd));
    gd[1]=0;
    q.push(1);
    while(!q.empty()){
        int t=q.front();
        q.pop();
        for(int i=0;i<p[t].size();i++){
            
            if(gd[p[t][i]]==-1){
                q.push(p[t][i]);
                gd[p[t][i]]=gd[t]+1;
            }
        }
    }
    for(int i=1;i<=n;i++){
        ans[ak[i]]=max(ans[ak[i]],gd[i]);
    }
    for(int i=1;i<=k;i++) cout<<ans[i]<<' ';
    return 0;
}