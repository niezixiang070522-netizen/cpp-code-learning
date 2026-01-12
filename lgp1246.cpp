#include<iostream>
#include<cstring>
using namespace std;
string s;

int jiecheng(int x){
    int ans=1;
    for(int i=1;i<=x;i++){
        ans*=i;
    }
    return ans;
}
int c(int a,int b){
    return jiecheng(a-b+1)/jiecheng(b);

}

int main(){
    cin>>s;
    long long rs=0;
    int n=s.size();     
    rs+=c(26,n-1);
    for(int i=0;i<n;i++){
        rs+=(s[i]-'a'-n+1)*c(26-i-1,n-i-1);
    }
    return 0;
}