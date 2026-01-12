#include<iostream>
using namespace std;
int a[100]={1,1};
int b[100]={0};
int main(){
    int n;
    cin>>n;
    int cnt=0;
    for(int i=2;i<=n;i++){
        if(!a[i]) {
            b[++cnt]=i;
            for(int j=2;j<=cnt;j++){
                if(j*b[i]>n) break;
                a[j*b[i]]=1;
                if(i%b[j]==0) break;
            }
        }
    }
}