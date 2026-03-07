#include<iostream>
using namespace std;
int a[200005];
int b[200005];
int ca;
int cb;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        long long ans=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        for(int i=0;i<n;i++){
            ans+=max(a[i],b[i]);
            a[i]=min(a[i],b[i]);
        }
        sort(a,a+n);
        for(int i=n-1;i>=n+1-x;i--){
            ans+=a[i];
        }
        cout<<ans+1<<endl;
    }
}