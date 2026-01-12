#include<stdio.h>
long long a[1000005]={0};
long long sum[1000005]={0};

int n;
int  plus(int x,int y,int m,long long arr[],long long sum[]){
    arr[x]+=m;
    arr[y+1]-=m;
    int a,b;
    a=arr[1];
    for(int i=2;i<=n;i++){
        b=a+arr[i];
        if(b<=sum[i]){

            a=b;
        }
       
        else return 0;
    }
    return 1;
}
int main(){
    scanf("%d",&n);
    int m;
    scanf("%d",&m);
    int k,b,c,d;
    for(int i=1;i<=n;i++){
        scanf("%lld",&sum[i]);
    }
    for(int i=1;i<=m;i++){
        scanf("%d%d%d",&k,&b,&c);
        if(plus(b,c,k,a,sum))
        continue;
        else {
            printf("-1\n");
            printf("%d",i);
            return 0;
        }
    }
    printf("0");
    return 0;
}