#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    for(int i=0;i<n;i++){
        cin>>s;
        if(s[0]>='0'&&s[0]<='9') {
            cout<<"Bad"<<endl;
            continue;
        }
        int z=0;
        for(int i=0;i<s.length();i++){
            if((s[i]>='0'&&s[i]<='9')||(s[i]>='a'&&s[i]<='z')||(s[i]>='A'&&s[i]<='Z')||s[i]=='_'){
                continue;
            }
            else{
                z=1;
                break;
            }
        }
        if(z) cout<<"Bad"<<endl;
        else cout<<"Great"<<endl;
    }
}