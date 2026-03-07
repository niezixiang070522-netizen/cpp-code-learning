#include<iostream>
using namespace std;
long long a[100005];
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a,a+n);
        int z=0;
        for(int i=1;i<n;i++){
            if(a[i]%a[0]==0){
                cout<<"yes"<<endl;
                z=1;
                break;
            }
        }
        if(z==0){
            cout<<"no"<<endl;

        }
    }
    return 0;
}