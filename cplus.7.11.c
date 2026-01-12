#include<stdio.h>
int main(){
    int a,b,max;
    scanf("%d %d ",&a,&b);
    int break_all=0;
    for (max=a-1;max>=1&&!break_all;max--){
        if(a%max==0&&b%max==0){
        printf("%d\n",max);
        break_all=1;
        break ;
        }
    }
    printf("%d",a*b/max);
    return 0;    
}