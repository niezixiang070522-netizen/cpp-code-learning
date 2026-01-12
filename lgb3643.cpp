#include<iostream>
#include<cstdio>
#include<vector>

using namespace std;
int v[1005][1005]={0};
vector<int>e[1005];
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=m;i++){
        int u,k;
        cin>>u>>k;
        v[u][k]=1;
        v[k][u]=1;

    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j<n)
            cout<<v[i][j]<<" ";
            else
            cout<<v[i][j]<<endl;
        }
        
    }
    
    for(int i=1;i<=n;i++){
        int sum=0;
        for(int j=1;j<=n;j++){
            if(v[i][j]) sum++;
        }
        cout<<sum<<" ";
        for(int j=1;j<=n;j++){
            if(v[i][j]) cout<<j<<" ";
        }
        cout<<endl;

    }
    
    return 0;
}