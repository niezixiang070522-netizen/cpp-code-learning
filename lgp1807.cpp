#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
struct node{
    int t,c;
};
int n,m;
int ans=-1;
vector<node>a[1510];
int v[1510]={0,1};
int cnt=0;
void p(int x){
    if(x==n){
        ans=max(ans,cnt);
        return ;
    }
    else if(a[x].empty()){
        return ;
    }
    else if(cnt>ans&&ans>0){
        return ;
    }
    else{
        for(int i=0,sz=a[x].size();i<sz;i++){
            int y,z;
            y=a[x][i].c;
            z=a[x][i].t;
            cnt+=y;
            v[z]=1;
            p(z);
            cnt-=y;
            v[z]=0;
        }
    }

}
int main(){
    
    cin>>n>>m;
    int fr,to,co;
    for(int i=1;i<=m;i++){
        cin>>fr>>to>>co;
        a[fr].push_back({to,co});
    }
    p(1);
    cout<<ans;
    return 0;
}