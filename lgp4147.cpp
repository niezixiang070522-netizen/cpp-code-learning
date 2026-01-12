#include<iostream>
#include<cstdio>
using namespace std;
int n,m;
char map[1005][1005];
int p[1005][1005][2]={0};
int main(){
    cin>>n>>m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>map[i][j];
        }
    }

    for(int i=n-1;i>=0;i--){
        for(int j=m-1;j>=0;j--){
            if(map[i][j]=='F'){
                if(map[i+1][j]!='F'&&map[j][j+1]!='F'){
                    p[i][j][0]=1;
                    p[i][j][1]=1;
                }
                if(map[i+1][j+1]=='F'){
                    int sumx=0;
                    int sumy=0;
                    for(int s=1;s<=p[i+1][j+1][0];s++){
                        if(map[i][j+s]!='F'){
                            break;
                        }
                        sumx++;
                    }
                    for(int s=1;s<=p[i+1][j+1][1];s++){
                        if(map[i+s][j]!='F'){
                            break;
                        }
                        sumy++;
                    }
                    sumx=min(sumx+1,p[i+1][j+1][0]+1);
                    sumy=min(sumy+1,p[i+1][j+1][1]+1);
                    p[i][j][0]=sumx;
                    p[i][j][1]=sumy;
                }
            }
        }
    }
    int ans=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            ans=max(ans,p[i][j][0]*p[i][j][1]);
        }
    }
    cout<<ans<<p[0][3][0]<<p[0][3][1];
}


#include<iostream>
using namespace std;
int n,m,ans;
#define maxn 1010
char a[maxn][maxn];
int h[maxn][maxn],l[maxn][maxn],r[maxn][maxn];
int main(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>a[i][j];
            h[i][j]=1,r[i][j]=l[i][j]=j;
            
        }
    }
}
