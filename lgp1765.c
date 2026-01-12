#include<stdio.h>
int main(){
    int count=0;
    char ch;
    int word[26]={1,2,3,1,2,3,1,2,3,1,2,3,1,2,3,1,2,3,4,1,2,3,1,2,3,4};
    while((ch=getchar())!='\n'){
        if(ch==' ') count++;
        else{
            int k=(int)ch-'a';
            count+=word[k];
        }
    }
    printf("%d",count);
    return 0;
}