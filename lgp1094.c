#include<stdio.h>
int cmp(const void *a,const void *b){
    int *num1=(int *)a;
    int *num2=(int *)b;
    return *num1-*num2;
}
int main(){
    int a[30005];
    int sum,n;
    
    scanf("%d",&sum);
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int zu=n;
    qsort(a,n,sizeof(a[0]),cmp);
    
    int be=0;
    int end=n-1;
    while(be<end){
    if(a[be]+a[end]<=sum){
        zu--;
        be++;
        end--;
    }
    else{
        end--;
    }
    }
    printf("%d",zu);
    return 0;
}