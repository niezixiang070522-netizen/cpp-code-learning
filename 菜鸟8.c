#include<stdio.h>
int main (){
    int i=0,j=0,c=0;
    for (i=1;i<=9;i++){
        for(j=1;j<=i;j++){
            c=i*j;
            printf("%d*%d=%-3d",i,j,c);
        }
        printf("\n");
    }
    return 0;
}