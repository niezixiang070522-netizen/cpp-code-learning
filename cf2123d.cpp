#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        string s;
        cin>>n>>k;
        cin>>s;
        
        int c1=0;
        for(int i=0;i<n;i++){
            if(s[i]=='1') c1++;
        }
        if(c1<=k){
            cout<<"alice"<<endl;
            continue;
        }
        else if(n<=2*k-1) {
            cout<<"alice"<<endl;
            continue;
        }
        else{
            cout<<"bob"<<endl;
        }
    }
    return 0;
}