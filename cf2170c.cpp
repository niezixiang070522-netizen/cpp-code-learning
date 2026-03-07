#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
long long a[200005];
long long b[200005];
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        sort(a,a+n);
        sort(b,b+n);
        int ap=0;
        int bp=n-1;
        int ans=0;
        while(ap<=n-1&&bp>=0){
            if(a[ap]*(b[bp]+1)+b[bp]<=k){
                ans++;
                ap++;
                bp--;
            }
            else{
                bp--;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}