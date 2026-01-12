#include<iostream>
#include<cstdio>
#include<queue>
using namespace std;
queue<int >q;
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++) q.push(i);
    while(q.size()!=0){
        for(int i=1;i<m;i++){
            q.push(q.front());
            q.pop();
        }
        printf("%d ",q.front());
        q.pop();
    }
    return 0;
}
