#include<iostream>
#include<cstring>
using namespace std;
int k[105];
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        memset(k,0,sizeof(k));
        int c;
        for(int i=0;i<a;i++){
            cin>>c;
            k[c]++;
        }
        for(int i=0;i<b;i++){
            cin>>c;
            k[c]++;
        }
        int cnt=0;
        for(int i=0;i<=100;i++){
            if(k[i]==2) cnt++;
        }
        if(a>b){
            cout<<(min(a,b)-cnt)*2+2<<endl;
        }
        else cout<<(min(a,b)-cnt)*2+1<<endl;
    }
    return 0;
}