#include <stdio.h>
#include<iostream>
#define ll long long
using namespace std;
ll r=0,l=0;
ll num[300005], ti[300005], cty[300005],cnt[300005];
ll m=0;
int main(){
    ll n;
    cin>>n;
    while(n--){
        ll k,w;
        cin>>k>>w;
        int q;
        while(w--){
            r++;
            cin>>q;
            num[r]=q;
            ti[r]=k;
            if(!cnt[q]) m++;
            cnt[q]++;
            
        }
        while(ti[l]+86400<=w){
            cnt[num[l]]--;
            if(!cnt[num[l]]) m--;
            l++;
        }
        cout<<m<<endl;

    }
    return 0;
}
