#include<iostream>
using namespace std;
int a[200005]={0};
int dp[200005]={0};
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int ans=0;
        for(int i=1;i<=n;i++){
            int cnt=0;
            for(int j=i;j>=1;j--){
                if(a[i]==a[j]) cnt++;
                if(cnt==a[i]){ 
                    dp[i]=max(dp[j-1]+a[i],dp[i-1]);
                    break;
                }
                
            }
            if(cnt<a[i]) dp[i]=dp[i-1];
            
        }
        cout<<dp[n]<<endl;
    }
    return 0;
}