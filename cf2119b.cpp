#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        double m;
        int l;
        m=sqrt((c-a)*(c-a)+(d-b)*(d-b));
        if(n==1){
            cin>>l;
            if(l==m){
                cout<<"yes"<<endl;
            }
            else{
                cout<<"no"<<endl;
            }
        }
        else if(n==2&&a==c&&d==b){
            int o,p;
            cin>>o>>p;
            if(o==p){
                cout<<"yes"<<endl;

            }
            else{
                cout<<"no"<<endl;
            }
        }
        else{
            int sum=0;
            for(int i=0;i<n;i++){
                cin>>l;
                sum+=l;
            }
            if(sum>=m) cout<<"yes"<<endl;
            else cout<<"no"<<endl;
        }
    }
    return 0;
}