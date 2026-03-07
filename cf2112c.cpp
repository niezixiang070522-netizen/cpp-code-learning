#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long a[5005];
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        long long ans=0;
        for(int i=n;i>=3;i++){
            int l=1,r=i-1;
            while(1){
                while(l<r&&(a[l]+a[r]<=a[i]||a[l]+a[r]+a[i]<=a[n])) l++;
                ans+=r-l;
                if(l==r) break;
                r--;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
