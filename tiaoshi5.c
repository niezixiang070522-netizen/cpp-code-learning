#include<stdio.h>
char shuchu[10]={0};
int jilu[10]={0};
int n;
void pl(int k){
    if(k==n)
    {
        for(int i=0;i<n;i++)
        printf("%c",shuchu[i]);
        
        printf("\n");
        
        return ;
        
    }
    shuchu[k]='N';
    pl(k+1);
    shuchu[k]='Y';
    pl(k+1);

        
        
    }

int main(){
    scanf("%d",&n);
    pl(0);
    return 0;

}