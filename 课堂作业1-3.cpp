#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    long long a;
    long long b;
    for(int i=0;i<n;i++){
        cin>>a>>b;
        int cnt=1;
        int l,r;
        cin>>l>>r;
        long long ans=0;
        if(l==0) ans+=a;
        while(cnt<=r){
            if(cnt>=l){
                ans+=b;
                ans%=1000;
            }
            cnt++;
            long long temp;
            temp=a;
            a=b;
            b+=temp; 
            a%=1000;
            b%=1000;
        }
        cout<<ans<<endl;
    }
    return 0;
}