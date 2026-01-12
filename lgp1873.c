#include<stdio.h>
long long n=0,sum=0;
long long t[1000005];
int jud(int x){
    long long count=0;
    for(int i=0;i<n;i++){
        if(t[i]>x){
            count+=t[i]-x;
        }
    }
    if(count>=sum) return 1;
    else return 0;
}
int main(){
    
    scanf("%lld%lld",&n,&sum);
    long long max=0;
    for(int i=0;i<n;i++){
        scanf("%lld" ,&t[i]);
        if (t[i]>max) max=t[i];
    }
    
    long long begin=0;
    long long end=max;
    long long ans=0;
    while(begin<=end){
        long long mid=(begin+end)/2;
        if(jud(mid)) {
            begin=mid+1;
            ans=mid;
        }
        else{
            end=mid-1;
        }
    }
    printf("%lld",ans);
    return 0;
    

}