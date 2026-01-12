#include<iostream>
#include<cstring>
#include<string>
#include<cstdio>
using namespace std;
string m,n;
void dfs(int a,int b,int c,int d){
    if(a>b||c>d) return;
    for(int i=a;i<=b;i++){
        if(m[i]==n[c]){
            dfs(a,i-1,c+1,c-a+i);
            dfs(i+1,b,c-a+i+1,d);
            cout<<m[i];
        }
    }
}
int main(){
    cin>>m;
    cin>>n;
    int l=m.size();
    dfs(0,l-1,0,l-1);
    return 0;
}