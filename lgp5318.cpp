#include<iostream>
#include<vector>
#include<algorithm>
#include<queue>
using namespace std;
int n,m;
queue<int>q;
vector<int>p[100010];
int u[100010]={0,1};
int k[100010]={0,1};
void t(int x){
    cout<<x<<" ";
    
   
        for(int i=0;i<p[x].size();i++){
            if(!u[p[x][i]]) {
                u[p[x][i]]=1;
                t(p[x][i]);
            }
        }

    

}
int main(){
    cin>>n>>m;
    int a,b;
    for(int i=0;i<m;i++){
        cin>>a>>b;
        p[a].push_back(b);
    }
    for(int i=1;i<=n;i++){
        sort(p[i].begin(), p[i].end());
    }
    t(1);
    cout<<endl;
    q.push(1);
    while(!q.empty()){
        
        int j=q.front();
        cout<<j<<' ';
        q.pop();
        
            for(int i=0;i<p[j].size();i++){
                if(!k[p[j][i]]){
                q.push(p[j][i]);
                k[p[j][i]]=1;
                }
            
        }
        
    }
    return 0;
    

}