#include<iostream>
#include<cstring>
using namespace std;


int main(){
    int n;
    cin>>n;
    int m;
    string a;
    
    for(int i=0;i<n;i++){
        cin>>m;
        string s="";
        for(int i=0;i<m;i++){
            cin>>a;

            if(s+a>a+s) s=a+s;
            else s=s+a;
        }
        cout<<s<<endl;
    }
    return 0;
}