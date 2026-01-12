 //********** Begin **********
#include<stdio.h>
#include<string.h>
char num[10000000][32];
int shuchu[10000000];
int chengfang(int n){
    int sum=1;
    for(int i=0;i<n;i++){
        sum*=2;
    }
    return sum;
}
int main(){
    int t=0;
    int count=0;
    scanf("%d",&t);
    for(int i=0;i<t;i++){
        scanf("%s",num[10000000]);
        int n=strlen(num[10000000]);
        for(int j=n-1;j>=0;j++){
            count+=num[i][j]*chengfang(j);
        }
        shuchu[i]=count;
        count=0;
    }
    for(int i=0;i<t;i++){
        printf("%d",shuchu[i]);

    }
    return 0;
}



