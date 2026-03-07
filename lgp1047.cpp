#include<iostream>
using namespace std;
int m,n;
int r[10005]={0};
int main(){
    cin>>n>>m;
    int a,b;
    int cnt=0;
    for(int i=0;i<m;i++){
        cin>>a>>b;
        for(int j=a;j<=b;j++){
            if(r[j]==0) {
                r[j]++;
                cnt++;
            }
        }
    }
    cout<<n+1-cnt;
    return 0;
    
}