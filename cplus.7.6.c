#include<stdio.h>
int main(){
    char ch;
    int sum=0;
    while((ch=getchar())!='#'){
        if(ch=='e'){
        ch=getchar();
        if(ch=='i' )
        sum++;
    }
    
}
printf("%d",sum);
return 0;
}