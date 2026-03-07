#include<iostream>
using namespace std;
long long a[200005]={0};
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int b;
        long long sum=0;
        for(int i=1;i<=n;i++){
            cin>>b;
            a[i]=a[i-1]+b;
            sum+=b;
        }
        for(int i=1;i<=n;i++){
            for(int j=0;j<i;j++){
                sum=max(sum,a[j]+(i-j+1)*(i+j)+a[n]-a[i+1]);
            }
        }
        cout<<sum<<endl;
    }
    return 0;
}