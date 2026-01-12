#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    if(n==1){
        printf("1/1");
        return 0;
    }
    for(int i=1;i<4000;i++){
        if(n>i*(i+1)/2){
            continue;
        }
        if(i%2==0){
            printf()
        else{
            printf("%d/%d",i+1-n+((i-1)*i/2),n-((i-1)*i/2));
        }
        break;
    }
    return 0;
}