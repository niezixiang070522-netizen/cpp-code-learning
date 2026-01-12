#include<stdio.h>
#include<string.h>
char chuan[100];
char zhong[100]={0};
int ci[100]={0};
int n;
int k=0;
int zhi=0;
int main(){
    scanf("%s",chuan);
    int n=strlen(chuan);
    for(int i=0;i<n;i++){
        for(int j=0;j<k;j++){
            if(chuan[i]==zhong[j]){
                ci[j]++;
                zhi=1;
                break;
            }  
        }
        if(zhi==0){
            zhong[k]=chuan[i];
            ci[k]=1;
            k++;
             
        }
        zhi=0;
    }
    int max=0;
    int min=100;
    for(int i=0;i<k;i++){
        if(ci[i]>max){
            max=ci[i];
        }
        if(ci[i]<min){
            min=ci[i];
        }
    }
    int mimi=max-min;
    int isprime=1;
    if(mimi<2){
        printf("No Answer\n0");
        return 0;
    }
    for(int i=2;i*i<=mimi;i++){
        if(mimi%i==0){

            isprime=0;
        }
    }
    if(isprime){
        printf("Lucky Word\n");
        printf("%d",mimi);
    }
    else{
        printf("No Answer\n");
        printf("%d",0);
    }
    return 0;
}
