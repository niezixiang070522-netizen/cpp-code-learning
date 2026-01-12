#include<iostream>
#include<cstdio>
using namespace std;
int len[110]={0};
int anslen=0,answid=0;
struct{
    int l,r,cnt=0;
}t[110];
int p,q;
void dfs(int x,int depth){
    
    if(t[x].l==0&&t[x].r==0){
        len[depth]++;
        anslen=(anslen>depth)?anslen:depth;
        return;
    }
    
    len[depth]++;
    if(t[x].l!=0) dfs(t[x].l,depth+1);
    if(t[x].r!=0) dfs(t[x].r,depth+1);
}
int main(){
    int n;
    cin>>n;
    int a,b;
    for(int i=0;i<n-1;i++){
        cin>>a>>b;
        if(t[a].cnt==0){
        t[a].l=b;
        t[a].cnt++;
        }
        else{
            t[a].r=b;
            t[a].cnt++;
        }
    }
    dfs(1,1);
    for(int i=1;i<=anslen;i++){
        answid=(answid>len[i])?answid:len[i];
    }
    
    cout<<anslen<<endl<<answid<<endl;
    return 0;
}