#include<iostream>
#include<cstring>
#include<cstdio>
using namespace std;
int fa[100010];
int m,n;
int p;
int b[100010];
int a[100010]={1,1};
int main(){
    cin>>m>>n>>p;
    int cnt=0;
    for(int i=2;i<=n;i++){
        if(a[i]==0) b[++cnt]=i;
        for(int j=1;i<=cnt;j++){
            if(i*b[j]>n) break;
            a[i*b[j]]=1;
            if(i%b[j]==0) break;
        }
    }
    
    

}