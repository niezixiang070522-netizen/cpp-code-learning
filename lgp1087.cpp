#include<iostream>
#include<cstdio>
#include<cstring>
#include<cmath>
using namespace std;
char k[1030];
void p(int l,int r){
    if(l==r){
        if(k[l] == '0') cout << 'B';
        else cout << 'I';
        return;

    }
    int a=0,b=0;
    int len=r-l+1;
    for(int i=l;i<=r;i++){
        if(k[i]=='1') b++;
        if(k[i]=='0') a++;
    }
    p(l,l+len/2-1);
    p(l+len/2,r);
    
    
    if(a&&!b) cout<<'B';
    if(!a&&b) cout<<'I';
    if(a&&b) cout<<'F';
}
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=pow(2,n);i++){
        cin>>k[i];
    }
    p(1,pow(2,n));
    return 0;
}