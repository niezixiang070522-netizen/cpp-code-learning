#include<iostream>
using namespace std;
int n,m;
int a[105];
int b[105];
double c[105];

int main(){
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i];
        c[i]=(double)b[i]/a[i];
    }
    double ans=0;
    while(m>0){
        double maxn=0;
        int t=0;
        for(int i=0;i<n;i++){
            if(c[i]>maxn){
                maxn=c[i];
                t=i;
            }
        }
        if(maxn == 0) break;
        if(m>a[t]){
            ans+=b[t];
            c[t]=0;
            m-=a[t];
        }
        else{
            ans+=m*c[t];
            break;
        }
    }
    printf("%.2lf",ans);
    return 0;
}