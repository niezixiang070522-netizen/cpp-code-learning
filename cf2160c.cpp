#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s="";
        int c1=0;
        while(n){
            if(n%2==1) c1++;
            char c = static_cast<char>(n % 2 + '0');
		    s = c+s, n /= 2;
        }
        if(c1%2==1){
            cout<<"no"<<endl;
            continue;
        }
        int l=0;
        int r=s.length()-1; 
        int z=0;
        while(s[r]=='0') r--;
        while(s[l]=='0') l++;
        while(l<r){
            if(s[l]==s[r]) {
                l++;
                r--;
            }
            else{
                cout<<"no"<<endl;
                z=1;
                break;
            }
        }
        if(z==0){
            cout<<"yes"<<endl;
        }
    }
    return 0;
}