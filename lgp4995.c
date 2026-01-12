#include<stdio.h>
int st[305];
int cmp(const void *a,const void *b){
    int *num1=(int *)a;
    int *num2=(int *)b;
    return *num2-*num1;
}
int main(){
    long long sum;
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&st[i]);
    }
    qsort(st,n,sizeof(st[0]),cmp);
    int a=0,b=n-1;
    sum=st[0]*st[0];
    while(a<b){
        sum+=(st[a]-st[b])*(st[a]-st[b]);
        a++;
        sum+=(st[a]-st[b])*(st[a]-st[b]);
        b--;
    }
    printf("%lld",sum);
    return 0;

}