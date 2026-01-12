#include<stdio.h>
int n;
int num[5003][5003]={0};
int len=1;
void stair(int n){
    for(int i=2;i<n;i++){
        for(int j=0;j<len;j++){
            num[i][j]=num[i-1][j]+num[i-2][j];
        }
        for(int j=0;j<len;j++){
        if(num[i][j]>9){
            
            num[i][j+1]+=num[i][j]/10;
            num[i][j]=num[i][j]%10;
            if(j==len-1){
                len++;
        }
        }
    } 
    
}
return ;
}
int main(){
    num[0][0]  = 1;
    num[1][0]=2;
    int n;
    scanf("%d",&n);
    if(n==0){
        printf("0");
        return 0;
    }
    
    stair(n);
    for(int i=len-1;i>=0;i--){
        printf("%d",num[n-1][i]);
    }
    return 0;
}
