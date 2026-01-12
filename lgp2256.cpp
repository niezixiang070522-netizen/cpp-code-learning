#include<iostream>
#include<cstdio>
#include<cstring>
#include<map>
using namespace std;int m,n;
map<string,int>a;
string fa[20010];
string find(string x){
    int d=a[x];
    if(fa[d]!=x) return find(fa[d]);
    return x;
}

int main(){
    cin>>m>>n;
    string c;

    for(int i=0;i<n;i++){
        cin>>c;
        a[c]=i;
        fa[i]=c;
    }
    string p,q;

    for(int i=0;i<n;i++){
        cin>>p>>q;
        string t,y;
        t=find(p);
        y=find(q);
        if(t!=y) {
            int o=a[t];
            fa[o]=y;
        }
    }
    int k;
    cin>>k;
    for(int i=0;i<k;i++){
        cin>>p>>q;
        string t,y;
        t=find(p);
        y=find(q);
        if(t!=y) {
            cout<<"No.";
        }
        else{
            cout<<"Yes.";
        }
    }
    return 0;
}