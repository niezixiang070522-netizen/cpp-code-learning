#include<iostream>
#include<cstring>
using namespace std;
int main(){
    int t;
    cin>>t;
    int a[200005];
    while(t--){
        int n,k;
        cin>>n>>k;
        memset(a,0,sizeof(a));
        for(int i=0;i<n;i++){
            int l;
            cin>>l;
            a[l]++;
        }
        int p=0;
        for(int i=1;i<=200000;i++){
            if(a[i]!=0) p++;
            else break;
        }
        int ans=0;
        ans=min(p,n-k/2);
        cout<<ans+1<<"mmm"<<endl;
    }
    return 0;
}