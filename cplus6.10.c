#include<stdio.h>
int main(){
    int a,b,i,sum;
    sum=0;
   
        scanf("%d %d",&a,&b);
        while (b>=a){
            for(i=a;i<=b;i++)
            sum+=i*i;
        

        
        printf("%d",sum);
        scanf("%d %d",&a,&b);
        sum=0;
        
        }
     return 0;

    
} 