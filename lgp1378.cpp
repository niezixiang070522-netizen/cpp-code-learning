#include<iostream>
#include<cmath>
using namespace std;
int n;
int map[6][2];
int vis[6]={0};
double r[6]={0};
int a,b,c,d;
double re=0;
#define pi 3.14159265358979
void dfs(int deep,double sum){
    if(deep==n){
        re=max(re,sum);
        return ;
    }
    for(int i=0;i<n;i++){
        double ans=114514191;
        if(vis[i]==0){
            ans=min(ans,(double)abs(a-map[i][0]));
            ans=min(ans,(double)abs(b-map[i][1]));
            ans=min(ans,(double)abs(c-map[i][0]));
            ans=min(ans,(double)abs(d-map[i][1]));

            for(int j=0;j<n;j++){
                if(vis[j]==1){
                    double d=sqrt((double)(map[i][0]-map[j][0])*(map[i][0]-map[j][0])+(map[i][1]-map[j][1])*(map[i][1]-map[j][1]));
                    if(d<=r[j]){
                        ans=0;
                        break;

                    }
                    else{
                        ans=min(ans,d-r[j]);
                    }
                    
                }
            }
            r[i]=ans;
            vis[i]=1;
            dfs(deep+1,sum+pi*r[i]*r[i]);
            vis[i]=0;
            r[i]=0;
        }
    }
}
int main(){
    cin>>n;
    
    cin>>a>>b>>c>>d;
    int s,k;
    for(int i=0;i<n;i++){
        cin>>s>>k;
        map[i][0]=s;
        map[i][1]=k;
    }
    dfs(0,0);
    cout<<(int)(abs(a-c)*abs(b-d)-re+0.5);


}