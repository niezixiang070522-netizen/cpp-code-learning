#include<iostream>
#include<cmath>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
   
    while(t--){
        int n,x;
        cin>>n>>x; 
        long long ans=0;
        if(n==1&&x==0) {
            cout<<"-1"<<endl;
            continue;
        }
        else{
            long long cnt=1;
            if(n>=2){
                ans+=n-2;
            }
            while(x>0){
                int k=x%2;
                if(k){
                    ans+=cnt;
                }
                cnt*=2;
                x/=2;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}