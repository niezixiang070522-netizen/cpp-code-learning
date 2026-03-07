#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a;
        cin>>a;
        for(int i=0;i<a;i++){
            cout<<i%2;
        }
        cin>>a;
        for(int i=0;i<a;i++){
            if(i%2==1) cout<<"A";
            else cout<<"B";
        }
        cin>>a;
        for(int i=0;i<a;i++){
            if(i%2==1) cout<<"a";
            else cout<<"b";
        }
        cout<<"\n";
    }
    return 0;
}