#include<iostream>
using namespace std;
int ca[200005];
int cb[200005];
int main(){
    int t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        if(s[0]=='a'){
            ca[0]=1;
            cb[0]=0;
        }
        else{
            ca[0]=0;
            cb[0]=1;
        }
        for(int i=1;i<n;i++){
            if(s[i]=='a') {
                ca[i]=ca[i-1]+1;
                cb[i]=cb[i-1];
            }
        }
        if(ca[n-1]==cb[n-1]){
            cout<<"0"<<endl;
            break;
        }
    }
}