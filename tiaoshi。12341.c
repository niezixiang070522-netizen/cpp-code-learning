#include<stdio.h>
int a[10]={0};
int main(){
    int n;
    scanf("%d",&n);
    int b;
    int min=9;
    for(int i=0;i<n;i++){
        scanf("%d",&b);
        a[b]++;
        if(b!=0&&b<min){
            min=b;
        }
    }
    a[min]--;
    printf("%d",min);
    for(int i=0;i<10;i++){
        for(int j=0;j<a[i];j++){
            printf("%d",i);
        }
    }
    return 0;

}