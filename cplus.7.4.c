#include<stdio.h>
int main(){
    char ch;
    while((ch=getchar())!='#'){
        if(ch=='.')
        printf("!");
        else if(ch=='!')
        printf("!!");
        else
        printf("%c",ch);
    }
    return 0;
}