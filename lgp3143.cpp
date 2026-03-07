#include<iostream>
#include<algorithm>
using namespace std;
int a[50005];
int main(){
    int n,k;
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    int l=1,r=1;
    int p,q;
    int ans1=0;
    int ans2=0;
    
    for(int r=1;r<=n;r++){
        while(a[r]-a[l]>k){
            l++;
        }
        if(r-l+1>ans1){
            ans1=r-l+1;
            p=l;
            q=r;
        }
    }
    l=1;
    for(int r=1;r<p;r++){
        while(a[r]-a[l]>k){
            l++;
        }
        ans2=max(ans2,r-l+1);
    }
    l=q+1;
    for(int r=q+1;r<=n;r++){
        while(a[r]-a[l]>k){
            l++;
        }
        ans2=max(ans2,r-l+1);
    }
    cout<<ans1+ans2;
    return 0;
}