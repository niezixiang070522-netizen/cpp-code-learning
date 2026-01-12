#include<stdio.h>
#include<math.h>
int max(int a,int b){
    return (a>b)?a:b;
}
int min=1000000;
void p(int x,int arr[],int k,int a,int b){
    if(k==x){
        int m=abs(a-b);
        if(m<min) min=m;
        return ;
    }
    p(x,arr,k+1,a+arr[k],b);
    p(x,arr,k+1,a,b+arr[k]);
    
}

int main(){
    int a,b,c,d;
    scanf("%d%d%d%d",&a,&b,&c,&d);
    int suma=0,sumb=0,sumc=0,sumd=0;
    int a1[25],b1[25],c1[25],d1[25];
    for(int i=0;i<a;i++){
        scanf("%d",&a1[i]);
        suma+=a1[i];
    }
    for(int i=0;i<b;i++){
        scanf("%d",&b1[i]);
        sumb+=b1[i];
    }
    for(int i=0;i<c;i++){
        scanf("%d",&c1[i]);
        sumc+=c1[i];
    }
    for(int i=0;i<d;i++){
        scanf("%d",&d1[i]);
        sumd+=d1[i];
    }
    int sum=0;
    p(a,a1,0,0,0);
    sum=sum+min+suma;
    min=1000000;
    p(b,b1,0,0,0);
    sum=sum+min+sumb;
    min=1000000;
    p(c,c1,0,0,0);
    sum=sum+min+sumc;
    min=1000000;
    p(d,d1,0,0,0);
    sum=sum+min+sumd;
    printf("%d",sum/2);
    return 0;
}