#include<stdio.h>
int main(){
    int k=0;
    char ch;
    while((ch=getchar())!=EOF){
        k++;
    }
    printf("%d",k);
    return 0;
    
}