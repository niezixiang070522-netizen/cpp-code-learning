#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    while(cin>>s){
        
        
        
        int k=0;

        for(int i=1;i<s.length();i++){
            if(s[i]>s[i-1]) k=1;
            if(k==1&&s[i]<s[i-1]) {
                cout<<"No"<<endl;
                k=2;
                break;
            }
            
        }
        if(k==0||k==1) cout<<"Yes"<<endl;
        
    }
    return 0;
}