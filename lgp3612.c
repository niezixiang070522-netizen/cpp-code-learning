#include<stdio.h>
#include<string.h>
char str[35];
int main(){
    long long m;
    long long i;
    scanf("%s",str);
    long long n;
    scanf("%lld",&n);
    m=strlen(str);
    while(m<n){
        i=m;
        while(i<n) i=i*2;
        i/=2;
        n-=(i+1);
        if(n==0) n=i;
    }
    printf("%c",str[n-1]);
    return 0;
}