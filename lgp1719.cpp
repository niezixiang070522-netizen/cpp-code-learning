#include<iostream>
using namespace std;
#define maxn 125
int n;
int a[maxn][maxn]={0};
int s[maxn][maxn];
int o(int a,int b,int c,int d){
    return s[c][d]+s[a-1][b-1]-s[a-1][d]-s[c][b-1];
}
int main(){
    cin>>n;
    int k;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin>>k;
            s[i][j]=s[i][j-1]+s[i-1][j]-s[i-1][j-1]+k;

        }
    }
    int ans=-10000000;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            for(int p=i;p<=n;p++){
                for(int q=j;q<=n;q++){
                    ans=max(ans,o(i,j,p,q));
                }
            }
        }
    }
    cout<<ans;
    return 0;

}