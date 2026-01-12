#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(){
    char a[2005];
    char b[2005];
    int result[4005]={0};
    scanf("%s",a);
    scanf("%s",b);
    int sum=0;
    int lena=strlen(a);
    int lenb=strlen(b);
    for(int i=lenb+lena-2;i>=0;i--){
        for (int j=lena-1;j>=0&&i-j>=0&&i-j<=lenb-1;j--){
            sum+=(int)(a[j]-'0')*(b[i-j]-'0');
        }
        result[lenb+lena-2-i]=sum;
        sum=0;
        
       
    }

    for(int i=0;i<=lenb+lena-2;i++){
        
        int k=result[i]/10;
        result[i+1]+=k;
        result[i]=result[i]%10;
        
        k=0;
    }
    int m=(result[lenb+lena-1]>0)?lenb+lena-1:lenb+lena-2;
    for(int i=0;i<=m;i++){
        printf("%d",result[i]);
    }
    return 0;
}