#include<iostream>
#include<algorithm>
using namespace std;
int n,m;
int k;
long long map[1005][1005]={0};
int main(){
    cin>>n>>m>>k;
    int a;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a;
            map[i][j]=map[i-1][j]+map[i][j-1]-map[i-1][j-1]+a;
        }
    }
    long long  ans=0;
    int q,p;
    for(int i=k;i<=n;i++){
        for(int j=k;j<=m;j++){
            if(map[i][j]-map[i][j-k]-map[i-k][j]+map[i-k][j-k]>ans){
                ans=map[i][j]-map[i][j-k]-map[i-k][j]+map[i-k][j-k];
                q=i-k;
                p=j-k;

            }
        }
    }
    cout<<q+1<<" "<<p+1;
    return 0;
}