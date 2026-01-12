#include<iostream>
#include<cstdio>
#include<algorithm>
#define mod 1000000007
using namespace std;
int main(){
    int n;
    int num[51];
    long long ans=1;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>num[i];
    }
    sort(num,num+n);
    for(int i=0;i<n;i++){
        ans*=(num[i]-i);
        ans%=mod;
    }
    cout<<ans;
    return 0;
}