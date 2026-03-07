#include<iostream>
using namespace std;
int a[100005];
int d[100005];
int vis[100005];
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        int ans=0;
        cin>>n;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            vis[i]=0;
        }
        for(int i=1;i<=n;i++){
            cin>>d[i];
        }
        for(int i=1;i<=n;i++){
            int k=d[i];
            while(!vis[k]){
                vis[k]=1;
                k=a[k];
                ans++;
                if(k==a[k]) break;
            }
            cout<<ans<<" ";
        }
        cout<<"\n";
    }
    return 0;
}