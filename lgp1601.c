#include<stdio.h>
#include<string.h>
#include<stdlib.h>
char a[505];
char b[505];
int result[505];
int main(){
    scanf("%s",a);
    scanf("%s",b);
    int p=0;
    int lena=strlen(a);
    int lenb=strlen(b);
    int k=(lena>lenb)?lenb:lena;
    int q=(lena>lenb)?lena:lenb;
    for(int i=0;i<=k-1;i++){

        result[p]=a[lena-1-i]+b[lenb-1-i]-'0'-'0'; 
        p++;

    }
    if(lena>lenb){
        for(int i=k;i<=lena-1;i++){
            result[i]=a[lena-1-i]-'0';
        }
    }
    if(lenb>lena){
        for(int i=k;i<=lenb-1;i++){
            result[i]=b[lenb-1-i]-'0';
        }
    }
    for(int i=0;i<q;i++){
        if(result[i]>=10){
            result[i]=result[i]-10;
            result[i+1]++;
        }
    }
    if(result[q]==1){
        for(int i=q;i>=0;i--){
            printf("%d",result[i]);
        }
    }
    else{
        for(int i=q-1;i>=0;i--){
            printf("%d",result[i]);
        }
    }
    return 0;
}