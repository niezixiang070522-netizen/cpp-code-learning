#include<iostream>
#include<string>
using namespace std;
int main(){
    string t;
    
    cin>>t;
    cin.ignore();
    string s;
    getline(cin,s);
    int z=0;
    for(int i=0;i<s.length();i++){
        
        if(s[i]==' '&&z==0){
            cout<<" ";
            z=1;
            continue;
        }
        else{
            z=0;
            for(int j=0;j<26;j++){
                if(s[i]==t[j]){
                    cout<<char('A'+j);
                    break;
                }
            }
        }
    }
    return 0;
}