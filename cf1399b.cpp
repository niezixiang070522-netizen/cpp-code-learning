#include<iostream>
using namespace std;
int n,m;
int a[55],b[55];
int main(){
    cin>>n;
    int k;
    
    for(int i=0;i<n;i++){
        cin>>m;
        int min1=1000000005;
        int min2=1000000005;
        long long ans=0;
        for(int j=0;j<m;j++){
            cin>>a[j];
            min1=min(min1,a[j]);
        }
        for(int j=0;j<m;j++){
            cin>>b[j];
            min2=min(min2,b[j]);
        }
        for(int j=0;j<m;j++){
            ans+=max(a[j]-min1,b[j]-min2);
        }
        cout<<ans<<endl;
    }
    return 0;

}