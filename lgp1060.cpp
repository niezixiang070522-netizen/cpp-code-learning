#include<iostream>
using namespace std;
int a[30];
int b[30];
int f[50000]={0};
int main(){
    int n;
    int m;
    cin>>n>>m;
    int c,d;
    for(int i=1;i<=m;i++){
        cin>>c>>d;
        a[i]=c;
        b[i]=c*d;
    }
    for(int i=1;i<=m;i++){
        for(int j=n;j>=a[i];j--){
            f[j]=max(f[j],f[j-a[i]]+b[i]);
        }
    }
    cout<<f[n];
    return 0;
}