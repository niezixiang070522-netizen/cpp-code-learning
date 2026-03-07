#include<iostream>
using namespace std;
int map[5005][5005]={0};
int n,m;
int main(){
    cin>>n>>m;
    int a,b,c,d;
    for(int i=0;i<m;i++){
        cin>>a>>b>>c>>d;
        for(int j=b;j<=d;j++){
            map[a][j]++;
            map[c+1][j]--;
        }
    }
    long long ans=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            map[i][j]+=map[i-1][j];
            ans += ((long long)i + j) ^ map[i][j];
        }
    }
    cout<<ans;
    return 0;
}