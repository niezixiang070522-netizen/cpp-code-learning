
#include<iostream>
#include<queue>
using namespace std;
int m,n;
priority_queue<int>l;
priority_queue<int,vector<int>,greater<int>>r;
int a[200005];
int b[200005];
int main(){
    cin>>m>>n;
    for(int i=1;i<=m;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>b[i];
    }
    int ji=1;
    int cnt=0;
    for(int i=1;i<=m;i++){
        l.push(a[i]);
        r.push(l.top());
        l.pop();
        while(i==b[ji]){
            cnt=ji;
            while(l.size()<cnt){
                l.push(r.top());
                r.pop();
            }
            cout<<l.top()<<endl;
            ji++;
        }
    }
    return 0;
}