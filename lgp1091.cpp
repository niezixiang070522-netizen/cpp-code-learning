#include<iostream>
#include<cstring>
using namespace std;
int p[150];
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>p[i];
    }
    
    int dp1[160]={0};
    
    int dp2[150]={0};
    
    for(int i=1;i<=n;i++){
        
        for(int j=0;j<i;j++){
            if(p[j]<p[i]){
                dp1[i] = max(dp1[i],dp1[j]+1);
            }
        }
    }
    for(int i=n;i>=1;i--){
        for(int j=n+1;j>i;j--){
            if(p[j]<p[i]){
                dp2[i]=max(dp2[i],dp2[j]+1);
            }
        }
    }
    int ans=100000000;
    for(int i=1;i<=n;i++){
        ans=min(ans,n-dp1[i]-dp2[i]+1);
    }
    cout<<ans;
    return 0;
}