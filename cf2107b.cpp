#include<iostream>
using namespace std;
int t;
int a[100005];
int main(){
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        long long sum=0;
        int maxn=0;
        int minn=1000000000;

        for(int i=1;i<=n;i++){
            cin>>a[i];
            maxn=max(maxn,a[i]);
            minn=min(minn,a[i]);
            sum+=a[i];
        }
        int p=0;
        for(int i=1;i<=n;i++){
            if(a[i]==maxn) p++;
        }
        if(maxn-minn>k+1||(maxn-minn==k+1&&p>1)){
            cout<<"Jerry"<<endl;
            continue;
        }
        else{
            if(sum%2==1) cout<<"Tom"<<endl;
            else{
                cout<<"Jerry"<<endl;
            }
        }
    }
    return 0;
}
