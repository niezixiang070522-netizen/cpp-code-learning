#include<stdio.h>
#define longlong int;
long long num[100010];
int main(){
    int n,k;
    int sum=0;
    scanf("%d%d",&n,&k);
    for(int i=1;i<=n;i++){
        scanf("%lld",&num[i]);
        
    }
    int a[100010];
    a[0]=0;
    a[1]=num[1];
    for(int i=1;i<=n;i++){
        a[i]=a[i-1]+num[i];
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<=n;j++){
            int n=1;
            if((a[i]-a[j])%k==0) sum++;
        }
    }
    printf("%d",sum);
    return 0;
}