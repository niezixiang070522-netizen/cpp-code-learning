#include<stdio.h>
#include<stdlib.h>
int cmp(const void *a,const void *b){
    int *num1=(int *)a;
    int *num2=(int *)b;
    return *num1-*num2;
}
int num[200005];
int main(){
    int n,c;
    scanf("%d%d",&n,&c);
    int a=0,b=1;
    for(int i=0;i<n;i++){
        scanf("%d",&num[i]);
    }
    qsort(num,n,sizeof(num[0]),cmp);
    int count=0;
    while(b<=n-1){
        if(num[b]-num[a]==c) {
            count++;
            a++;
        }
        else if(num[b]-num[a]<c) b++;
        else {
            a++;
            
        }
    }
    printf("%d",count);
    return 0;
}