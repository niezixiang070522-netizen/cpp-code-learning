#include<iostream>
#include<cstdio>
#include<vector>
#define mod 131
using namespace std;
vector<int>a[mod+1];
vector<int>b;
void in(int x){
    for(int i=0;i<a[(x%mod+mod)%mod].size();i++)
     if(a[(x%mod+mod)%mod][i]==x)
     return ;
     a[(x%mod+mod)%mod].push_back(x);
     b.push_back(x);
}
int main(){
    int n;
    cin>>n;
    while(n--){
        int m;
        cin>>m;
        int c;

        for(int i=0;i<m;i++){
            cin>>c;
            in(c);
        }
        for(int i=0;i<b.size();i++){
            cout<<b[i]<<" ";
        }
        b.clear();
        for(int i=0;i<mod;i++){
            a[i].clear();
        }
        printf("\n");
    }
    return 0;
}