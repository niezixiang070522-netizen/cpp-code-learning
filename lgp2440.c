#include<stdio.h>
long long a[100005];
int main(){
    long long m,n;
    long long max=0;
    
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        max=(a[i]>max)?a[i]:max;
        
    }
    long long q=1;
    long long w=max;
    long long ans=0;
    while(q<=w){
        long long mid=(q+w)/2;
        long long k=0;
        for(int i=1;i<=n;i++){
            k+=a[i]/mid;
        }
        if(k<m){
            w=mid-1;
        }
        else{
            ans=mid;
            q=mid+1;
        }
        
    }
    printf("%lld",ans);
    return 0;
}