#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int n,m;
vector<int>a[5010];
queue<int>b;
int f[5010]={0},in[5010]={0},out[5010]={0};
int ans=0;
int main(){
    cin>>n>>m;
    int p,q;
    for(int i=0;i<m;i++){
        cin>>p>>q;
        out[p]++;
        in[q]++;
        a[p].push_back(q);

    }
    for(int i=1;i<=n;i++){
        if(!in[i]){
            b.push(i);
            f[i]=1;
        }
    }
    while(!b.empty()){
        int x=b.front();
        b.pop();
        for(int i=0,sz=a[x].size();i<sz;i++){
            int y=a[x][i];
            f[y]=(f[x]+f[y])%80112002;
            in[y]--;
            if(!in[y]) b.push(y);
        }
    }
    for(int i=1;i<=n;i++){
        if(out[i]==0) ans=(ans+f[i])%80112002;
    }
    cout<<ans;
    return 0;
}