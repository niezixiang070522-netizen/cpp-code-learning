#include<iostream>
using namespace std;
int n;
int p[100005];
int main(){
    cin>>n;
    int a;
    p[0]=0;
    for(int i=1;i<=n;i++){
        cin>>a;
        p[i]=p[i-1]+a;
    }
    int m;
    cin>>m;
    int l,r;
    for(int i=0;i<m;i++){
        cin>>l>>r;
        cout<<p[r]-p[l-1]<<endl;
    }
    return 0;
}