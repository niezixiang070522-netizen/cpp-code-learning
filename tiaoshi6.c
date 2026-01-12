#include<stdio.h>
int a,b;
int shuchu[5];
void pl(int depth){
    if(depth==a){
        for (int i=0;i<a;i++)
        printf("%d ",shuchu[i]);
    
    printf("\n");
    return;
    }
    
    for(int i=1;i<=b;i++){
        shuchu[depth]=i;
        pl(depth+1);
    }

}
int main(){
    scanf("%d %d",&a,&b);
    pl(0);
    return 0;
}