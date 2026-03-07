#include<iostream>
#include<algorithm>
#include<map>
using namespace std;
#define maxn 1005
int a[maxn][4];
int b[maxn*4],c[maxn*4];
int f[maxn*4][maxn*4];
int btop=0;
int ctop=0;
map<int ,int>m;
int main(){
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i][0]>>a[i][1]>>a[i][2]>>a[i][3];
        b[++btop]=a[i][0];
        b[++btop]=a[i][1];
        b[++btop]=a[i][2];
        b[++btop]=a[i][3];

    }
    sort(b+1,b+btop+1);
    b[0]=-1000007;
    for(int i=1;i<=btop;i++){
        if(b[i]!=b[i-1]){
            c[++ctop]=b[i];
            m[b[i]]=ctop;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=0;j<4;j++){
            a[i][j]=m[a[i][j]];
        }
    }
    for(int k=1;k<=n;k++){
        for(int i=a[k][0];i<a[k][2];i++){
            f[i][a[k][3]]++;
            f[i][a[k][1]]--;
        }
    }
    for(int i=1;i<ctop;i++){
        for(int j=1;j<ctop;j++){
            f[i][j]+=f[i][j-1];
        }
    }
    long long ans=0;
    for(int i=1;i<ctop;i++){
        for(int j=1;j<ctop;j++){
            if(f[i][j]) ans+=(long long)(c[i+1]-c[i])*(c[j+1]-c[j]);

        }
    }
    cout<<ans;
    return 0;
}