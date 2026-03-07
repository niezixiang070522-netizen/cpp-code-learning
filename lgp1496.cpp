#include<iostream>
#include<algorithm>
using namespace std;
#define maxn 20005
int f[maxn*2];
int c[maxn*2],d[maxn*2],a[maxn],b[maxn],dtop=0,ctop=0;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        d[++dtop]=a[i];
        d[++dtop]=b[i];

    }
    sort(d+1,d+dtop+1);
    for(int i=1;i<=dtop;i++){
        if(d[i]!=d[i-1]||i==1) c[++ctop]=d[i];
    }
    for(int i=1;i<=n;i++){
        int x=lower_bound(c+1,c+ctop+1,a[i])-c;
        int y=lower_bound(c+1,c+ctop+1,b[i])-c;
        for(int j=x;j<y;j++){
            f[j]=1;
        }

    }
    long long ans=0;
    for(int i=1;i<ctop;i++){
        if(f[i]) ans+=c[i+1]-c[i];
    }
    cout<<ans;
    return 0;
}