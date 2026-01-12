#include<stdio.h>
int main(){
    char ch;
    int count=0,a;
    
    while((ch=getchar())!='#'){
        printf("%c",ch);
        
        printf("%-4d",ch);
        count++;
        if (count%8==0)
        printf("\n");
    }
    return 0;
}