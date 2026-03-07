#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(b%2==1){
            for(int i=0;i<a;i++){
                if(i==a-1) cout<<a-1<<" ";
                else cout<<a<<" ";
            }
            cout<<"\n";
        }
        else{
            for(int i=0;i<a;i++){
                if(i==a-2) cout<<a<<" ";
                else cout<<a-1<<" ";
            }
            cout<<"\n";
        }
    }
    return 0;
}