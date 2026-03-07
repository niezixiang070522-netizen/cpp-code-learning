#include<iostream>
using namespace std;
int a[205];
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int k;
    cin>>k;
    for(int i=0;i<k;i++){
        int c,d;
        cin>>c>>d;
        int m=a[c]/2;
        
        a[d]+=m;
        a[c]-=m;
    }
    int minn=100000000;
    int maxn=0;
    for(int i=0;i<n;i++){
        maxn=max(maxn,a[i]);
        minn=min(minn,a[i]);
    }
    cout<<maxn-minn;
    return 0;
}