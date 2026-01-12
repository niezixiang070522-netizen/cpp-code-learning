#include<stdio.h>
int num[50][100]={0};
int jiecheng(int x){
    num[x][0]=1;
    for(int i=1;i<=x;i++){
        for(int j=0;j<=100;j++){
            num[x][j]*=i;
            if(num[x][j]>9){
                num[x][j+1]+=num[x][j]/10;
                num[x][j]%=10;
            }
        }
    }
}
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        jiecheng(i);
    }
    for(int i=1;i<=n;i++){
        for(int j=0;j<=100;j++){
        num[1][j]+=num[i][j];
        if(num[1][j]>9){
            num[1][j+1]+=num[1][j]/10;
            num[1][j]%=10;
        }
    }
}
int zhi=0;
for(int i=100;i>=0;i--){
    if(num[1][i]==0&&zhi==0){
        continue;
    }
    else{
        zhi=1;
        printf("%d",num[1][i]);
    }
}
return 0;
}