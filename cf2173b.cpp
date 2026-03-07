#include<iostream>
#include<cstring>
using namespace std;
int t;
int n;
int a[100005];
int b[100005];
int dp[100005];
long long mink,maxk,k;
int main(){
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>n;
        int ans=0;
        maxk=mink=k=0;
        memset(dp,0,sizeof(dp));
        for(int j=0;j<n;j++){
            cin>>a[j];
        }
        for(int j=0;j<n;j++){
            cin>>b[j];
        }
        for(int j=0;j<n;j++){
            long long tmp=mink;
            mink=min(mink-a[j],b[j]-maxk);
            maxk=max(b[j]-tmp,maxk-a[j]);
            k=max(maxk,b[j]-tmp);
        }
        cout<<k<<endl;

    }
    return 0;
}