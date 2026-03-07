#include<iostream>
using namespace std;
int a[205]={0};
int main(){
    int p[200][200]={0};
    int n;
    cin>>n;
    for(int i=1;i<=n-1;i++){
        for(int j=1;j<=n-i;j++){
            cin>>p[i][j];
        }
    }
    
    for(int i=1;i<=n-1;i++){
        for(int j=1;j<=n-i;j++){
            if(a[i+j]!=0)
                a[i+j]=min(a[i+j],a[i]+p[i][j]);
            else a[i+j]=a[i]+p[i][j];
        }
    }
    cout<<a[n];
    return 0;
}


