#include<iostream>
#include<numeric>
using namespace std;
int main(){
    int t;
    cin>>t;
    int a[100005]={0};
    for(int i=2;i<=100000;i++){
        if(a[i]==0){
            int k=2;
            while(i*k<=100000&&a[i*k]==0){
                k++;
                a[i*k]=1;
            }
        } 
    }
    while(t--){
        int n;
        cin>>n;
        long long ans=0;
        for(int i=2;i<=n;i++){
            if(a[i]==0) ans+=n/i;
        }
        cout<<ans<<endl;
    }
    return 0;
}