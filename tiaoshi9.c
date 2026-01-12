#include<stdio.h>
#include<math.h>
int main(){
    int n;
    scanf("%d",&n);
    int shuju[100];
    int count[10];
    int min=9;
    for (int i=0;i<n;i++)
    scanf("%d",&shuju[i]);
    for(int i=0;i<n;i++){
        if(shuju[i]<min&&shuju[i]){
            min=shuju[i];
        }
        for(int j=0;j<=9;j++){
        if(shuju[i]==j)
        count[j]++;
        }
    }
    count[min]--;
    printf("%d",min);
    for(int i=0;i<=9;i++){
        for(int j=0;j<count[i];j++){
            printf("%d",i);
        }
    }
    return 0;
}