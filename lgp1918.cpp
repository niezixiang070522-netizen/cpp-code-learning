#include<iostream>
#include<map>
using namespace std;
map<int,int>a;
int main(){
    int n;
    cin>>n;
    int p;
    for(int i=1;i<=n;i++){
        cin>>p;
        a[p]=i;
    }
    int m;
    cin>>m;
    for(int i=1;i<=m;i++){
        cin>>p;
        if(a.find(p)==a.end()) cout<<"0"<<endl;
        else {
            cout<<a[p]<<endl;
        }
    }
    return 0;
}