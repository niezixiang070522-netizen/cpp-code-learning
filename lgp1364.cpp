#include<cstdio>
#include<iostream>
#include<cstring>
using namespace std;
int vis[105]={0};
struct Node{
    int l,r,f,p;
}t[105];
int cal(int x,int d){
    if(!x||vis[x]) return 0;
    vis[x]=1;
    return cal(t[x].l,d+1)+cal(t[x].r,d+1)+cal(t[x].f,d+1)+t[x].p*d;
}
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>t[i].p>>t[i].l>>t[i].r;

    }
    for(int i=1;i<n;i++){
        t[t[i].l].f=i;
        t[t[i].r].f=i;
    }
    int max=100000000;

    for(int i=1;i<=n;i++){
        max=min(max,cal(i,0));
    }
    cout<<max;
    return 0;
}