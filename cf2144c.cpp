#include<iostream>
using namespace std;
int a[1005];
int b[1005];
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int k;
        for(int i=1;i<=n;i++){
            cin>>k;
            if(k>a[i]){
                b[i]=k;
            }
            else{
                b[i]=a[i];
                a[i]=k;
            }
        }
        int ans=1;
        for(int i=2;i<=n;i++){
            if(a[i]>=b[i-1]){
                ans=(ans%998244353)*2%998244353;
            }
        }
        cout<<ans*2%998244353<<endl;

    }
    return 0;
}