#include<stdio.h>
int num[300]={0};
int main(){
    int n;
    scanf("%d",&n);
    int sum=0;
    int i;
    for(i=2;sum<=n;i++){
        sum+=i;
    }
    int end=i-3;
    int cheng[200];
    for(int i=0;i<i-2;i++)
    int k=0;
    for(int j=2;j<=end;j++){
        printf("%d ",j);
        k+=j;
    }
   
    num[0]=2;
    int len=1;
    printf("%d",n-k);
    printf("\n");
    for(int j=3;j<=end;j++){
        for(int p=0;p<len;p++){
            num[p]*=j;
            
            
            if(num[p]>9){
            num[p+1]+=num[p]/10;
            num[p]=num[p]%10;
            if(p+1>=len) len++;
            }
        }
        while(num[len-1]>9){
        num[len]+=num[len-1]/10;
        num[len-1]=num[len-1]%10;
        len++;
        }
    }
    for(int p=0;p<len;p++){
        
            num[p]*=(n-k);
            

            if(num[p]>9){
            num[p+1]+=num[p]/10;
            num[p]=num[p]%10;
            if(p+1>=len) len++;
            
    }
    }
        while(num[len-1]>9){
        num[len]+=num[len-1]/10;
        num[len-1]=num[len-1]%10;
        len++;
        }
    for(int j=len-1;j>=0;j--){
            printf("%d",num[j]);
    }

    return 0;

}