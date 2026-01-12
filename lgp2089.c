#include<stdio.h>
int jiecheng(int n){
    if(n==0) return 1;
    else return n*jiecheng(n-1);
}
int main(){
    int n;
    scanf("%d",&n);
    if(n<10||n>20)
    {
        printf("0");
        return 0;
    }
    for(int i=0;i<=(n-10)/2;i++){
        for(int j=0;j<10;j++){
            if(i*2+j==(n-10)){
                
            }
        }
    }
}