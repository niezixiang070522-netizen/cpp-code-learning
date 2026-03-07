#include<iostream>
#include<vector>
using namespace std;
int n;
int c[50005]={0};
vector<int>p[7];
int main(){
    cin>>n;
    int a;
    p[0].push_back(0);
    for(    int i=1;i<=n;i++){
        cin>>a;
        c[i]=(c[i-1]+a)%7;
        p[c[i]%7].push_back(i);
    }
    int ans=0;
    
    for(int i=0;i<7;i++){
        if(!p[i].empty())
        ans=max(ans,p[i][p[i].size()-1]-p[i][0]);
    }
    cout<<ans;
    
    return 0;
}