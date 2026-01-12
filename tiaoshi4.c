#include<stdio.h>
    int a,b;
    int select[10];
    int used[10]={0};



void pl(int depth){
    if(depth==b){
        for (int i=0;i<b;i++){
            printf("%d ",select[i]);
        }
        printf("\n");
        return;
    }
    for (int i=0;i<a;i++){
        if(!used[i]){
        select[depth]=i+1;
        used[i]=1;
        pl(depth+1);
        used[i]=0;
        }
    }
}
int main(){
    scanf("%d %d",&a,&b);
    pl(0);

    return 0;           
}