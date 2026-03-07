#include<iostream>
using namespace std;
int p[55];
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        char a;
        int ca=0;
        int cb=0;
        for(int i=1;i<=n;i++){
            cin>>a;
            if(a=='A'){
                p[i]=0;
                ca++;
            }
            else{
                p[i]=1;
                cb++;
            }
        }
        if(p[n]==0&&p[n-1]==0) cout<<"Alice"<<endl;
        else if(p[n]==0&&p[1]==0) cout<<"Alice"<<endl;
        else if(cb==1&&p[n]==1) cout<<"Alice"<<endl;
        else cout<<"Bob"<<endl;
    }
}