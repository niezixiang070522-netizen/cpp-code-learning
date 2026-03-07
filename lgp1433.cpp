#include<iostream>
#include<cmath>
#include<cstdlib>
using namespace std;
int n;
int cnt=0;

int vis[20];
double ans=0;
double dis[16][16],x[16],y[16];
void f(int deep,int now,double sum){
    cnt++;
    if(cnt>=15000000){
        printf("%.2lf",ans);
        exit(0);
    }
    if(deep>n){
        if(sum<ans) ans=sum;
        return;
    }
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            double t=sum+dis[now][i];
            if(t>=ans) continue;
            vis[i]=1;
            f(deep+1,i,t);
            vis[i]=0;
        }
    }
}
int main(){
    cin>>n;
    ans=1e6;
    x[0]=0,y[0]=0;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
    }
    for(int i=0;i<=n;i++){
        for(int j=0;j<=n;j++){
            dis[i][j]=sqrt((x[i]-x[j])*(x[i]-x[j])+(y[i]-y[j])*(y[i]-y[j]));
        }
    }
    f(1,0,0);
    printf("%.2lf",ans);
    return 0;
}