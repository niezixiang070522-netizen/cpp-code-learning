#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
int n,m;
int cnt=0;
int z=0;
vector<int>a[10010];
int b[10010]={0};
int vis[10010]={0};
void h(int x,int k){
    
    
    if(vis[x]==1){
        if(b[x]!=k&&z==0){
            cout<<"Impossible";
            z=1;
        }
        return ;
    }
    else{
        vis[x]=1;
        b[x]=k;
        if(k==0) cnt++;
        for(int i=0,sz=a[x].size();i<sz;i++){
            if(k==1){
                
                h(a[x][i],0);
                
            }
            else{
                h(a[x][i],1);
            }
        }
    }

}
int main(){
    cin>>n>>m;
    int p,q;
    for(int i=0;i<m;i++){
        cin>>p>>q;
        a[p].push_back(q);
        a[q].push_back(p);

    }
    h(1,0);
    if(z==0){
        cout<<min(cnt,n-cnt);
    }
    return 0;
}