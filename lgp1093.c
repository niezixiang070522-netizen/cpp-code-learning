#include<stdio.h>
#include<stdlib.h>
int sum[300][3];

int comp(const void *a,const void *b){
    const int *pa=(const int*)a;
    const int *pb=(const int *)b;
    if(pb[0]!=pa[0]){
        return pb[0]-pa[0];
    }
    else if(pb[1]!=pa[1]){
        return pb[1]-pa[1];
    }
    else{
        return pa[2]-pb[2];
    }
}
int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        int a=0;
        int b=0;
        int c=0;
        
        scanf("%d %d %d",&a,&b,&c);
        sum[i][0]=a+b+c;
        sum[i][1]=a;
        sum[i][2]=i+1;

    }
    qsort(sum,n,sizeof(sum[0]),comp);
    for(int i=0;i<5;i++){
        printf("%d %d\n",sum[i][2],sum[i][0]);
    }
    return 0;

}