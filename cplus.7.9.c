#include<stdio.h>
int main(){
    int a,i,j,m;
    scanf("%d",&a);
        if (a>0){
            for(i=a;i>=1;i--){
                m=0;
                for(j=2;j<i;j++){
                if (i%j==0){
                m=1;
                break;
                }
            }
                if (m==0&&i!=1)
                printf("%d ",i);
                
            }
        }
        return 0;
    
}
