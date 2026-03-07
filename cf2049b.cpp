#include<iostream>
#include<cstring>
using namespace std;
int s[505];
int p[505];
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        if(s[0]=='p'){
            p[0]=1;
            s[0]=0;
        }
        else if(s[0]=='s'){
            p[0]=0;
            s[0]=1;
        }
        else {
            p[0]=0;
            s[0]=0;
        }
        int z=0;
        for(int i=1;i<s.length();i++){
            if(s[i]=='p'){
                s[i]=s[i-1];
                p[i]=p[i-1]+1;
            }
            else if(s[i]=='s'){
                s[i]=s[i-1]+1;
                p[i]=p[i-1];
            }
            else{
                s[i]=s[i-1];
                p[i]=p[i-1];
            }
            if(s[i]>=2||p[i]>=2){
                z=1;
                break;
            }
        }
        if(z==1) cout<<"no"<<endl;
        else cout<<"yes"<<endl;
    }
    return 0;
}