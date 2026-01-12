#include<iostream>
#include<cmath>
using namespace std;
int l[1000005],r[1000005],h[1000005],v[1000005];
long long z[1000005];
int main(){
    int n;
    cin>>n;
    int a,b;
    int topl=0,topr=0;
    for(int i=1;i<=n;i++){
        cin>>a>>b;
        h[i]=a;
        v[i]=b;
        while(topl>0&&a>h[l[topl]]){
            z[i]+=v[l[topl]];
            topl--;
            
        }
        topl++;
        l[topl]=i;
        while(topr>0&&a>h[r[topr]]){
            
            topr--;
            
        }
        if(topr>0){
            z[r[topr]]+=v[i];
        }
        topr++;
        r[topr]=i;
    }
    long long maxn=0;
    for(int i=1;i<=n;i++){
        maxn=max(maxn,z[i]);
    }
    cout<<maxn;
    return 0;
    
}