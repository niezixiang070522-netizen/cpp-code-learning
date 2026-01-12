#include<stdio.h>
int xi[105];
int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n+1;i++){
        scanf("%d",&xi[i]);
    }
    if(xi[0]!=0){
    if(xi[0]>1) printf("%d",xi[0]);
    if(xi[0]<-1) printf("%d",xi[0]);
    if(xi[0]==-1) printf("-");
    printf("x^%d",n);
    }
    for(int i=1;i<n+1;i++){
        if(n==i) {
            if (xi[i]>1)
        {
            printf("+%d",xi[i]);
            
        }
         if (xi[i]<1)
        {
            printf("%d",xi[i]);
            
        }
        
     
        }
         if((n-i)==1){
             if (xi[i]>1)
        {
            printf("+%d",xi[i]);
            printf("x");
        }
        if (xi[i]<-1)
        {
            printf("%d",xi[i]);
            printf("x");
        }
        if(xi[i]==0){
            continue;
        }  
        if(xi[i]==1)
        {
            printf("+");
            printf("x");
        }
         if(xi[i]==-1)
        {
            printf("-");
            printf("x");
        }
        }
        if((n-i)>1){
        if (xi[i]>1)
        {
            printf("+%d",xi[i]);
            printf("x^%d",n-i);
        }
        if (xi[i]<-1)
        {
            printf("%d",xi[i]);
            printf("x^%d",n-i);
        }
        if(xi[i]==0){
            continue;
        }  
        if(xi[i]==1)
        {
            printf("+");
            printf("x^%d",n-i);
        }
         if(xi[i]==-1)
        {
            printf("-");
            printf("x^%d",n-i);
        }
    }
}
    return 0;
}