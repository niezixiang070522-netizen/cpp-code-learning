#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int z=0;
        int a,b;
        cin>>a;
        int ans=0;
        for(int i=1;i<n;i++){
            cin>>b;
            if(a!=b){
                ans++;
                z=1;
            }
            a=b;
        }
        ans+=n;
        if(z==0){
            cout<<n<<endl;
        }
        else{
            cout<<ans-1<<endl;
        }
    }
    return 0;
}