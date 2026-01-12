#include<stdio.h>
int app[10];
int main(){
    int n;
    for(int i=0;i<10;i++){
        scanf("%d",&app[i]);
    }
    scanf("%d",&n);
    n=n+30;
    int count=0;
    for(int i=0;i<10;i++){
        if(n>=app[i]){
            count++;
        }
    }
    printf("%d",count);
}