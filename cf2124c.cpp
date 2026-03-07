#include<iostream>
#include<numeric>
#include<cstring>
using namespace std;
int a[600005];
int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        int ans=1;
        for(int i=2;i<=n;i++){
            if(a[i]%a[i-1]!=0){
                int k;
                k=a[i-1]/ans;
                if(a[i]%k!=0){
                    int l=std::gcd(a[i],k);
                    ans*=k/l;
                }
            }
        }
        for(int i=1;i<=n;i++){
            a[i]=0;
        }
        cout<<ans<<endl;
    }
    return 0;
}