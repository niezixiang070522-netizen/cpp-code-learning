#include<iostream>
using namespace std;
int a[100005];
int b[100005];
long long l(int x){
    long long ans=1;
    for(int i=1;i<=x;i++){
        ans=(ans%998244353)*2%998244353;
    }
    return ans;
}

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int m[100005]={0};
        int ab[100005]={0};
        int loc[100005]={0};

        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        m[0]=max(a[0],b[0]);
        if(a[0]>b[0]) ab[0]=1;
        else ab[0]=0;
        loc[0]=0;
        for(int i=1;i<n;i++){
            int k=max(a[i],b[i]);
            m[i]=max(k,m[i-1]);
            if(k>m[i-1]){
                if(a[i]>b[i]) ab[i]=1;
                else if(a[i]==b[i]){
                    ab[i]=3;
                }
                else ab[i]=0;
                loc[i]=i;
            }
            else {
                ab[i]=ab[i-1];
                loc[i]=loc[i-1];
            }

        }
        for(int i=0;i<n;i++){
            long long p;
            if(ab[i]==1){
                
                p=(l(a[loc[i]])+l(b[i-loc[i]]))%998244353;
            }
            else if(ab[i]==0)  p=(l(b[loc[i]])+l(a[i-loc[i]]))%998244353;
            
            else{
                p=max((l(a[loc[i]])+l(b[i-loc[i]]))%998244353,p=(l(b[loc[i]])+l(a[i-loc[i]]))%998244353);
            }
            cout<<p<<"mmmmm"<<endl;
        }
    }
    return 0;
}