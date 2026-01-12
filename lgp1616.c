#include<stdio.h>
long long v[10005];
long long ti[10005];
long long bag[10000005]={0};
int max(int a,int b){
    return (a>b)?a:b;
}
int main(){
    long long t,m;
    long long ans=0;
    scanf("%lld %lld",&t,&m);
    for(int i=0;i<m;i++){
        scanf("%lld %lld",&ti[i],&v[i]);
    }
    for(long long i=1;i<=t;i++){
        for(long long j=0;j<m;j++){
            if(ti[j]<=i){
                bag[i]=max(bag[i],bag[i-ti[j]]+v[j]);
            }
        }
        if(bag[i]>ans) ans=bag[i];
    }
    printf("%lld",ans);
    return 0;
}