#include<iostream>
#include<queue>
using namespace std;
int n;
priority_queue<int>l;
priority_queue<int,vector<int>,greater<int>>r;
int main(){
    cin>>n;
    int a;
    for(int i=1;i<=n;i++){
        cin>>a;
        l.push(a);
        r.push(l.top());
        l.pop();
        while(l.size()<r.size()){
            l.push(r.top());
            r.pop();
        }
        if(i%2==1){
            cout<<l.top()<<endl;
        }
    }
    return 0;
}