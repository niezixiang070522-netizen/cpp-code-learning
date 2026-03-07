#include<iostream>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    int n;
    cin>>n;
    int h[1000],t[1000],k[1000];
    for(int i=1;i<=n;i++){
        cin>>h[i]>>t[i]>>k[i];
    }
    int dp[500][500]={0};
    for(int i=1;i<=n;i++){
        for(int j=a;j>=h[i];j--){
            for(int p=b;p>=t[i];p--){
                dp[j][p]=max(dp[j][p],dp[j-h[i]][p-t[i]]+k[i]);
            }
        }
    }
    cout<<dp[a][b];
    return 0;
}