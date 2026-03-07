#include<iostream>
using namespace std;
int a[200005];
long long l[200005];
long long r[200005];
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;

        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        l[0]=0;
        for(int i=1;i<=n;i++){
            if(a[i]>=0) l[i]=l[i-1]+a[i];
            else l[i]=l[i-1];
        }
        r[n+1]=0;
        for(int i=n;i>=1;i--){
            if(a[i]<0) r[i]=r[i+1]-a[i];
            else r[i]=r[i+1];
        }
        long long ans=0;
        for(int i=1;i<=n;i++){
            ans=max(r[i]+l[i],ans);
        }
        cout<<ans<<endl;
    }
    return 0;
}