#include<iostream>
#include<cstring>
#include<stack>
#include<cmath>
using namespace std;
int a,b;
string c;
int m=0;
int len;
stack<int>s;
int main(){
    cin>>a;
    cin>>c;
    len=c.size();
    for(int i=0;i<len;i++){
        if(c[i]=='A') c[i]=10+48;
        if(c[i]=='B') c[i]=11+48;
        if(c[i]=='C') c[i]=12+48;
        if(c[i]=='D') c[i]=13+48;
        if(c[i]=='E') c[i]=14+48;
        if(c[i]=='F') c[i]=15+48;
        m+=(c[i]-48)*pow(a,len-i-1);
    }
    cin>>a;
    while(m>0){
        s.push(m%a);
        m/=a;
    }
    int n;
    while(!s.empty()){

        n=s.top();
        if(n>9){
            if(n==10) cout<<"A";
            if(n==11) cout<<"B";
            if(n==12) cout<<"C";
            if(n==13) cout<<"D";
            if(n==14) cout<<"E";
            if(n==15) cout<<"F";
            
        }
        else {
        cout<<n;
        }
        s.pop();
    }
    return 0;
}