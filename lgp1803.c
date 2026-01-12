#include<stdio.h>
#include<stdlib.h>
int tim[1000000][2];
int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d%d",&tim[i][0],&tim[i][1]);
    }
    int m=0;
    
    int k=0;
    int sum=0;
    int p=0;
    int q=0;
    while(!p){
        p=0;
    for(int i=0;i<n;i++){
        if(tim[i][0]>=k){
            q=(tim[i][1]<q)?tim[i][1]:q;
            p=1;
        }
        k=q;
        sum++;
    }
}
printf("%d",sum);
return 0;
}