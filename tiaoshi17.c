 //********** Begin **********
#include<stdio.h>
long long num[1000];
int main(){
    int n;
    long long m;
    scanf("%d",&n);
    scanf("%lld",&m);
    for(int i=0;i<n;i++){
        scanf("%lld",&num[i]);
    }
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            if(num[i]+num[j]==m){
                printf("Yes");
                return 0;
            }
        }
    }
    printf("No");
    return 0;
}






//********** End **********






