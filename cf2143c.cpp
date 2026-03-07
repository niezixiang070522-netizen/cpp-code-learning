#include<iostream>
using namespace std;
int a[200005];
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        long long ans=0;
        if(a[1]>a[2]){
            ans+=a[1]-a[2];
            a[1]=a[2];
        }
        for(int i=3;i<=n;i+=2){
            if(a[i]+a[i-2]>a[i-1]){
                if(a[i-2]>a[i-1]){
                    ans+=a[i-2]-a[i-1];
                    ans+=a[i];
                    a[i]=0;
                }
                else{
                    ans+=a[i-2]+a[i]-a[i-1];
                    a[i]=a[i-1]-a[i-2];
                }
            }
        }
        if(n%2==0){
            if(a[n]<a[n-1]){
                ans+=a[n-1]-a[n];
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}