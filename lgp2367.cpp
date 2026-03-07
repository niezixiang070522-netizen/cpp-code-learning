#include<iostream>
using namespace std;
int m,n;
int c[5000005];
int main(){
    cin>>n>>m;
    int a,b,p;
    a=b=0;
    for(int i=1;i<=n;i++){
        a=b;
        cin>>b;
        c[i]=b-a;
    }
    for(int i=1;i<=m;i++){
        cin>>a>>b>>p;
        c[a]+=p;
        c[b+1]-=p;
    }
    int h=0;
    int ans=1145141919;
    for(int i=1;i<=n;i++){
        h+=c[i];
        ans=min(ans,h);
    }
    cout<<ans;
    return 0;
}