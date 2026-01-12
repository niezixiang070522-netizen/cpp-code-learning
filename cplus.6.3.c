#include<stdio.h>
int main(){
    int a,m;
    
    scanf("%d",&a);
    for (int i=a-1;i>=0;--i){
        
        for (int j=1;j<=a-i;j++){
            

            m=a-j+'a';
            printf("%c",(char)m);
            
        }
    printf("\n");
    }
    return 0;
}