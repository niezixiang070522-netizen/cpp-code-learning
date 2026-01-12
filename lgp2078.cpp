#include<iostream>
#include<cmath>

using namespace std;
int a[10010];
int b[10010];
int n,m;
int fa(int x){
    while(x!=a[x]) x=a[x];
    return x;
}
int fb(int x){
    while(x!=b[x]) x=b[x];
    return x;
}
int main(){
    int p,q;
    cin>>n>>p>>m>>q;
    for(int i=1;i<=n;i++){
        a[i]=i;
    }
    for(int i=1;i<=m;i++){
        b[i]=i;
    }
    int c,d;
    for(int i=0;i<p;i++){
        cin>>c>>d;
        int t,r;
        t=fa(abs(c));
        r=fa(abs(d));
        if(t!=r) a[max(r,t)]=min(r,t);
    }
    for(int i=0;i<q;i++){
        cin>>c>>d;
        int t,r;
        t=fb(abs(c));
        r=fb(abs(d));
        if(t!=r) b[max(r,t)]=min(r,t);
    }
    int sm=1,sw=1;
    for(int i=2;i<=n;i++){
        if(fa(i)==fa(1)) sm++;
    }
    for(int i=2;i<=m;i++){
        if(fb(i)==fb(1)) sw++;
    }
    int ans=min(sm,sw);
    cout<<ans;
    return 0;


}