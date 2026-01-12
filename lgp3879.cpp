#include<iostream>
#include<cstdio>
#include<map>
#include<vector>
#include<cstring>
using namespace std;

map<string,vector<int>>a;
int main(){
    int n ;
    cin>>n;
    int m;
    for(int i=1;i<=n;i++){
        cin>>m;
        string s;
        for(int j=0;j<m;j++){
            cin>>s;
            if(a[s].empty() || a[s].back() != i) {
                a[s].push_back(i);
            }
        }
    }
    cin>>n;
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        if(!a[s].empty()){
            for(int j=0;j<a[s].size();j++){

                cout<<a[s][j]<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}