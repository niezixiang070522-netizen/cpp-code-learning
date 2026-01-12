#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
int value[260],winner[260];
int n;
void dfs(int x){
    if(x>=pow(2,n)){
        return;
    }
    dfs(2*x);
    dfs(2*x+1);
    int lvalue=value[2*x],rvalue=value[2*x+1];
    if(lvalue>rvalue){
        value[x]=lvalue;
        winner[x]=winner[2*x];
    }
    else{
        value[x]=rvalue;
        winner[x]=winner[2*x+1];
    }
}
int main(){
    cin>>n;
    for(int i=pow(2,n);i<pow(2,n+1);i++){
        cin>>value[i];
        winner[i]=i+1-pow(2,n);
    }
    dfs(1);
    int ans=(value[2]>value[3])? winner[3]: winner[2];
    cout<<ans;
    return 0;
}
