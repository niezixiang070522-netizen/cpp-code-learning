#include<iostream>

using namespace std;
int fa[1010];
int enm[1010]={0};
int find(int x) {
    if(fa[x] != x) fa[x] = find(fa[x]);  
    return fa[x];
}
int main(){
    int n,m;
    char c;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        fa[i]=i;
    }
    int a,b;

    for(int i=0;i<m;i++){
        cin>>c;
        cin>>a>>b;
        if(c=='F'){
            if(find(a)!=find(b)) fa[find(b)]=find(a);
        }
        else{
            if(enm[a]==0) enm[a]=find(b);
            else if(find(a)!=find(b)) fa[find(b)]=find(enm[a]);
            if(enm[b]==0) enm[b]=find(a);
            else if(find(a)!=find(b)) fa[find(a)]=find(enm[b]);
        }
    }
    int count[1001]={0};
    for(int i=1;i<=n;i++)
        count[find(i)]++;
    int cnt=0;
    for(int i=1;i<=n;i++)
        if(count[i]) cnt++; //统计，做得不是很简洁 
    cout<<cnt;
}