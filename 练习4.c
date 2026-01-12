#include<stdio.h>
int main(){
    int a=0,b=0,c=0,k,m=0;
    scanf("%d %d %d",&a,&b,&c);
    
    if (a%400==0)
        k=1;
    else if (a%100==0)
        k=0;
    else if (a%4==0)
        k=1;
    else 
        k=0;
    if (k==0){
        switch(b){
            case 12:if (c>31)
                       printf("youwu");
                   else
                       m+=30;
            case 11:if (c>30)
                       printf("youwu");
                   else
                       m+=31;
            case 10:if (c>31)
                       printf("youwu");
                   else
                       m+=30;
            case 9:if (c>30)
                       printf("youwu");
                   else
                       m+=31;
            case 8:if (c>31)
                       printf("youwu");
                   else
                       m+=31;
            case 7:if (c>31)
                       printf("youwu");
                   else
                       m+=30;
            case 6:if (c>30)
                       printf("youwu");
                   else
                       m+=31;
            case 5:if (c>31)
                       printf("youwu");
                   else
                       m+=30;
            case 4:if (c>30)
                       printf("youwu");
                   else
                       m+=31;
            case 3:if (c>31)
                       printf("youwu");
                   else
                       m+=28;
            case 2:if (c>28)
                       printf("youwu");
                   else
                       m+=31;
            default : m+=c;printf("%d",m);  break;
         
        }
       
       
        

    }

        return 0;
    

}