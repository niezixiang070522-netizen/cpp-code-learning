#include<stdio.h>
int num[100];
int sum[5000];
int number[100]={0};
int main(){
    int n;
    int k=0;
    int count=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&num[i]);
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            sum[k]=num[i]+num[j];
            k++;
        }
    }
    for(int i=0;i<k;i++){
        for(int j=0;j<n;j++){
            if(sum[i]==num[j]){
                number[j]=1;
            }
        }
    }
    for(int i=0;i<n;i++){
        if(number[i]==1){
            count++;
        }
    }
    printf("%d",count);
    return 0;
}