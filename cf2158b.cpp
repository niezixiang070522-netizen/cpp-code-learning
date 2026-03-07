#include<iostream>
#include<cstring>
using namespace std;
int a[400005]={0};
int main(){
    int t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;
        int b;
        long long ans=0;
        memset(a,0,sizeof(a));
        for(int i=1;i<=n*2;i++){
            cin>>b;
            a[b]++;

        }
        int cnt=0;
        for(int i=1;i<=2*n;i++){
            if(a[i]%2==1) ans++;
            else{
                if(a[i]==0) continue;
                if(a[i]%4==0) cnt++;
                else ans+=2;
            }
        }
        if(cnt%2==0) ans+=cnt*2;
        else ans+=(cnt-1)*2;
        cout<<ans<<":"<<endl;

    }
    return 0;
}