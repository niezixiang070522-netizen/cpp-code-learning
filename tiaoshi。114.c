#include<stdio.h>
int n[]={1000,900,500,400,100,90,50,40,10,9,5,4,1};
char b[][2] = {
    "M", "CM", "D", "CD", "C", "XC", 
    "L", "XL", "X", "IX", "V", "IV", "I"
};

int main(){
    int k;
    scanf("%d",&k);
    if(k<1||k>3999){
        printf("error");

    }
    else{
        for(int i=0;i<13;i++){
            while(k>=n[i]){
                k-=n[i];
                printf("%s",b[i]);
            }

        }
    }
    return 0;
}