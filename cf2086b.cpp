#include<iostream>
using namespace std;
long long a[200005];
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k,x;
        cin>>n>>k>>x;
        long long sum=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            sum+=a[i];
        }
        if((long long )sum*k<x){
            cout<<"0"<<endl;
            continue;
        }
        long long t=x/sum;
        long long s=x%sum;
        long long ww=0;
        int l=0;
        for(int i=n-1;i>=0;i--){
            ww+=a[i];
            if(ww>=s){
                l=i;
                break;
            }
        }
        if(s!=0)
        cout<<(k-t-1)*n+l+1<<endl;
        else
        cout<<(k-t)*n+1<<endl;
        
    }
    return 0;
}