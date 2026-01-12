#include<stdio.h>
int gd[35];
int bag[20005]={0};
int max(int a,int b){
    return (a>b)?a:b;
}
int main(){
    int spc;
    scanf("%d",&spc);
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&gd[i]);
    }
    
        for(int j=0;j<n;j++){
            for(int i=spc;i>=gd[j];i--){
                bag[i]=max(bag[i],bag[i-gd[j]]+gd[j]);
            }
        }
    
    
    printf("%d",spc-bag[spc]);
    return 0;
}