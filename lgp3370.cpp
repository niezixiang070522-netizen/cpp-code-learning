#include<iostream>
#include<string>
#include<vector>
#include<cstring>
#define mod 10007
using namespace std;
vector<string>t[mod+2];
int main(){
    int n;
    cin>>n;
    string s;
    int ans=0;
    for(int i=0;i<n;i++){
        cin>>s;
        int m=0;
        int hash=0;
        for(int j=0;s[j];j++){
            hash=(hash*131+s[j])%mod;
        }
        string k=s;
        for(int j=0;j<t[hash].size();j++){
            if(t[hash][j]==k) {
                m=1;
                break;
            }
            
        }
        if(!m){
        t[hash].push_back(k);
        ans++;
        }
    }
    cout<<ans;
    return 0;
}