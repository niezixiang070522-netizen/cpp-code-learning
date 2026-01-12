#include<stdio.h>
int main(){
    char ch;
    int ge=0,huan=0,zong=0;
    while((ch=getchar())!='#'){
          zong+=1;
          if (ch=='\n')
          huan+=1;
          if(ch==' ')
          ge+=1;
    }
    printf("%d %d %d",ge,huan,zong-ge-huan);
    return 0;
}