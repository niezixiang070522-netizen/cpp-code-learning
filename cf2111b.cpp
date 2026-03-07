#include<iostream>
using namespace std;
int a[12];
int main(){
    int t;
    cin>>t;
    a[1]=1;
    a[2]=2;
    for(int i=3;i<=10;i++){
        a[i]=a[i-1]+a[i-2];
    }
    while(t--){
        int n;
        cin>>n;
        int m;
        cin>>m;
        int d,b,c;

        for(int i=0;i<m;i++){
            cin>>d>>b>>c;
            int k=a[n]+a[n-1];
            if((k<=d||k<=b||k<=c)&&a[n]<=d&&a[n]<=b&&a[n]<=c){
                cout<<"1";
                continue;
            }
            cout<<"0";
        }
        cout<<"\n";
    }
    return 0;
}