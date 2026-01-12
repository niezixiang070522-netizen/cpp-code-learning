#include<iostream>
#include<cmath>
#include<vector>
using namespace std;
int t[10010];
int a[10010];
vector<int>p[10010];
int main(){
    int n;
    cin>>n;
    int c;
    for(int i=1;i<=n;i++){
        cin>>c;
        cin>>t[i];
        cin>>c;
        while(c!=0){
            p[i].push_back(c);
            cin>>c;
        }
            
    }
    for(int i=1;i<=n;i++){
        if(p[i].empty()){
            a[i]=t[i];
        }
        else{
            int m=0;
            for(int j=0;j<p[i].size();j++){
                m=max(a[p[i][j]],m);
            }
            a[i]=m+t[i];
        }
    }
    int m=0;
    for(int i=1;i<=n;i++){
        m=max(a[i],m);
    }
    cout<<m;
    return 0;
}