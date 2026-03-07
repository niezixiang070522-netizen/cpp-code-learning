#include<iostream>
#include<cstring>
using namespace std;
int t;
int p[3];
int main(){
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        int a;
        int cnt=0;
        memset(p,0,sizeof(p));
        for(int i=0;i<n;i++){
            cin>>a;
            p[a]++;
            cnt+=a;
        }
        if(cnt>k){
            for(int i=0;i<p[0];i++) cout<<"0"<<" ";
            for(int i=0;i<p[1];i++) cout<<"1"<<" ";
            for(int i=0;i<p[2];i++) cout<<"2"<<" ";
            cout<<"\n";
            
        }
        else if(cnt==k) cout<<"-1"<<endl;
        else{
            
                if(k-cnt>1) cout<<"-1"<<endl;
                else{
                    for(int i=0;i<p[0];i++) cout<<"0"<<" ";
                    for(int i=0;i<p[2];i++) cout<<"2"<<" ";
                    for(int i=0;i<p[1];i++) cout<<"1"<<" ";
                }
                cout<<"\n";
            
        }
    }
    return 0;
}