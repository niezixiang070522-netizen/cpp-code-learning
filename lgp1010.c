#include<stdio.h>
#include<math.h>
int m;
void di(int x){
    for(int i=14;i>=0;i--){
        if(pow(2,i)<=x){
            if(i==0){
                printf("2(0)") ;
            }
            else if(i==1){
                printf("2");
            }
            else{
                (printf("2("));
        
        di(i);
        printf(")");
        }
    
        x-=pow(2,i);
        if(x!=0) printf("+");
    }
    }
}
int main(){
    scanf("%d",&m);
    di(m);
    return 0;
}