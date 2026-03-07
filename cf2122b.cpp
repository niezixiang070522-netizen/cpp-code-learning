#include<iostream>
using namespace std;
int n;
int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        int t;
        cin>>t;
        int ans=0;
        for(int j=0;j<t;j++){
            int a,b,c,d;
            cin>>a>>b>>c>>d;
            if(b>d&&c>0&&a>0) ans+=b-d;
            if(a<c) ans+=c-a;
            if(b<d) ans+=d-b;
        }
        cout<<ans<<endl;
    }
    return 0;
}