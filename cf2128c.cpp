#include<iostream>
#include<cstring>
using namespace std;
int a[200005];

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        
        int k=1000000000;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            
        }
        a[0]=1000000000;
        int z=1;
        for(int i=1;i<=n;i++){

            
             if(a[i]>=k*2){
                cout<<"no"<<endl;
                z=0;
                break;
            }
            k=min(k,a[i]);
        }
        if(z){
            cout<<"yes"<<endl;
        }
    }
    return 0;
}