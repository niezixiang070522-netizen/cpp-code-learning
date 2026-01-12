#include<stdio.h>
#include<stdlib.h>
int milk[5005][2];
int cmp(const void *a,const void *b){
    int *num1=(int *)a;
    int *num2=(int *)b;
    return num1[0]-num2[0];
}
int main(){
    int sum,n;
    
    scanf("%d%d",&sum,&n);
    for(int i=0;i<n;i++){
        scanf("%d%d",&milk[i][0],&milk[i][1]);
        
    }
    int cost=0;
    qsort(milk,n,sizeof(milk[0]),cmp);
    for(int i=0;i<n;i++){
        if(sum>=milk[i][1]){
            sum-=milk[i][1];
            cost+=milk[i][1]*milk[i][0];
        }
        else{
            cost+=sum*milk[i][0];
            break;

        }
    }
    printf("%d",cost);
    return 0;

}