#include<iostream>
#include<cstdio>
#include<cstring>

using namespace std;

int k;
string a,b;

void dfs(int l,int r){
    if(l>r) return ;
    for(int i=l;i<=r;i++){
        if(a[i]==b[r]){
            cout<<b[r];
            dfs(l,i-1);
            dfs(i+1,r);
        }
    }
}
int main(){
    cin>>a>>b;
    k=a.size();
    dfs(0,k-1);
    
    return 0;
}