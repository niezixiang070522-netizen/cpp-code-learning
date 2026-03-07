#include<iostream>
#include<queue>
#include<vector>
#include<cstdio>
#include<algorithm>
using namespace std;
int n;
int main(){
    priority_queue<int,vector<int>,greater<int>>q;
    int n,x,y;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>x;
        q.push(x);
    }
    int ans=0;
    while(q.size()>1){
        x=q.top();
        q.pop();
        y=q.top();
        q.pop();
        int a=x+y;
        q.push(x+y);
        ans+=a;

    }
    cout<<ans;
    return 0;
}