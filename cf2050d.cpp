#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        for(int i=1;i<s.length();i++){
            int k=i;
            while(k>=1&&s[k]-1>s[k-1]){
                swap(s[k],s[k-1]);
                s[k-1]-=1;
                k--;
            }
        }
        cout<<s<<endl;
    }
    return 0;
}
