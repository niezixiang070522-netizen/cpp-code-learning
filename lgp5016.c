#include<stdio.h>
#include<stdlib.h>
#define longlong int;
int a[100005];
int main(){
    int n;
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);

    }
    int m=0;
    scanf("%lld",&m);
    int o,p;
    scanf("%lld%lld",&o,&p);
    a[o]+=p;
    int min=0;
    for(int i=1;i<=n;i++){
        min+=(m-i)*a[i];
    }
    int t;
    scanf("%lld",&t);
    int cmp=abs(min);
    int q=1;
    int w=n;
    int ans;
    while(q<=w){
        int mid=(q+w)/2;
        if(min+(m-mid)*t>0){
            q=mid;
            if(llabs(min+(m-mid)*t)<cmp){
                ans=mid;
                cmp=abs(min+(m-mid)*t);
            }
        }
        if(min+(m-mid)*t<=0){
            w=mid;
            if(llabs(min+(m-mid)*t)<cmp){
                ans=mid;
                cmp=llabs(min+(m-mid)*t);
            }
        }
        
    }
    printf("%lld",ans);
    return 0;
}