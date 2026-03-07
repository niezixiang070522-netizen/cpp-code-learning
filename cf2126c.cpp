#include<iostream>
using namespace std;
int t;
int k[100005];
int main(){
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        int nw=0;
        int npp=0;
        for(int i=1;i<=a;i++){
            cin>>k[i];
        }
        npp=k[b];
        sort(k+1,k+a+1);
        int z=0;
        for(int i=1;i<=a;i++){
            if(k[i]<=npp) continue;
            else{
                
                nw+=k[i]-npp;
                if(nw>npp) {
                    cout<<"no"<<endl;
                    z=1;
                    break;
                }
                npp=k[i];
                
            }
        }
        if(z==0) cout<<"yes"<<endl;
    }
    return 0;
}