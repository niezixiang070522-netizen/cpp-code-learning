#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int k=2;
    int zhishi=0;
    int sum;
    int i;
    for (sum=5, i=5;sum<=n;i++){
        for (int m=2;m<(i/2);m++){
            if (i%m==0)
            zhishi=1;
        
        }
        }
        if(zhishi==0){
        sum+=i;
        printf("%d\n",i);
        k++;
        zhishi=0;
    }
    printf("%d",k);
    return 0;

}