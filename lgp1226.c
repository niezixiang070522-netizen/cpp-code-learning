#include<stdio.h>
#define ll long long
int main(){
    ll a,b,p;
    
    scanf("%lld%lld%lld",&a,&b,&p);
    printf("%lld^%lld mod %lld=",a,b,p);
    ll ans=1;
    a%=p;
    while(b!=0){
        if(b%2==1){
            ans=ans*a%p;
        }
        a=a*a%p;
        b/=2;
        ans%=p;
    }
    ans%=p;
    printf("%lld",ans);
    return 0;
}