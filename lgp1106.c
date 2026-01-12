#include<stdio.h>
#include<string.h>
int main(){
    char num[255];
    
    int ans[255];
    scanf("%s",num);
    int len=strlen(num);
    int n;
    scanf("%d",&n);
    int begin=0;
    int end=n;
    int k=0;
    int loc;
    while(end<len){
        int min=10;
    for(int i=k;i<=end;i++){
        
        if(min>num[i]-'0'){
            min=num[i]-'0';
            loc=i;
        }
        
    }
    ans[begin]=min;
    num[loc]=10+'0';
    k=loc+1;
    begin++;
    end++;
    
    }
    int zhi=0;
    for(int i=0;i<len-n;i++){
        if(ans[i]==0&&zhi==0){
            zhi=0;
        }
        else{
            printf("%d",ans[i]);
            zhi=1;
        }
    }
    if(zhi == 0){
        printf("0");
    }

return 0;
}