#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n;
    cin>>n;
    int dp1[20005];
    int dp2[20005];
    int l[20005];
    int r[20005];
    for(int i=1;i<=n;i++){
        cin>>l[i]>>r[i];
    }
    int a;
    int b;
    a=1;
    b=1;
    dp1[0]=0;
    dp2[0]=0;

    for(int i=1;i<=n;i++){
        dp2[i]=min(dp1[i-1]+abs(a-l[i])+r[i]-l[i],dp2[i-1]+abs(b-l[i])+r[i]-l[i]);
        dp1[i]=min(dp1[i-1]+abs(a-r[i])+r[i]-l[i],dp2[i-1]+abs(b-r[i])+r[i]-l[i]);
        a=l[i];
        b=r[i];
    }
    cout<<min(dp1[n]+n-l[n],dp2[n]+n-r[n])+n-1;
    
}