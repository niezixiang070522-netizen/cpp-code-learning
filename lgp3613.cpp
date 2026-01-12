#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>a(n+1);
    int opt;
    int i,j,k;
    while(m--){
        cin>>opt;
        if(opt==1){
            cin>>i>>j>>k;
            if(a[i].size()<j+1){
                a[i].resize(j+1);
            }
            a[i][j]=k;
        }
        else{
            cin>>i>>j;
            cout<<a[i][j]<<endl;
        }
    }
    return 0;
}