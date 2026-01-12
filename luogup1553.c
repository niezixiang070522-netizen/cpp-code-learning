#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main(){
    char num[20];
    scanf("%s",num);
    int len=strlen(num);
    int sep=0;
    for(int i=0;i<len;i++){
        if(num[i]=='.'||num[i]=='/'||num[i]=='%')
        sep=1;
    }
    for(int i=0;i<len;i++){
        int com=1;
        if(num[i]=='.') com=3;
        if(num[i]=='/') com=2;
        if(num[i]=='%') com=4;
    
        if(num[i]=='/'){
            char a[10]={'\0'},b[10]={'\0'};
            int match=0;
            int k=0;
            int m=0;
            for(int j=i-1;j>=0;j--){
                if(num[j]=='0'&&match==0) continue;
                else if(num[j]!='0'){
                    match=1;
                }
                a[k]=num[j];
                k++;
            }
            if(k==0){
                a[0]='0';
                k=1;
            }
            
            match=0;
            for(int j=len-1;j>=i+1;j--){
                if(num[j]=='0'&&match==0) continue;
                else if(num[j]!='0'){
                    match=1;
                }
                b[m]=num[j];
                m++;
            }
            for(int j=0;j<=k-1;j++) printf("%c",a[j]);
            printf("/");
            for(int j=0;j<=m-1;j++) printf("%c",b[j]);
        }
        if(num[i]=='.'){
            char a[10]={'\0'},b[10]={'\0'};
            int match=0;
            int k=0;
            int m=0;
            for(int j=i-1;j>=0;j--){
                if(num[j]=='0'&&match==0) continue;
                else if(num[j]!='0'){
                    match=1;
                }
                a[k]=num[j];
                k++;
            }
                if(k==0){
            a[0]='0';
            k=1;
            }
            
            match=0;
            for(int j=len-1;j>=i+1;j--){
                if(num[j]=='0'&&match==0) continue;
                else if(num[j]!='0'){
                    match=1;
                }
                b[m]=num[j];
                m++;
            }
            if(m==0){
                b[0]='0';
                m=1;
            }
            for(int j=0;j<=k-1;j++) printf("%c",a[j]);
            printf(".");
            for(int j=0;j<=m-1;j++) printf("%c",b[j]);
        }
        if(num[len-1]=='%'){
            int match=0;
            int k=0;
            char b[20]={'\0'};
            for(int j=len-2;j>=0;j--){
                if(num[j]=='0'&&match==0) continue;
                else if(num[j]!='0'){
                    match=1;
                }
                b[k]=num[j];
                k++;
            }
            if(k==0){
                b[0]='0';
                k=1;
            }
            for(int j=0;j<=k-1;j++) printf("%c",b[j]);
            putchar('%');
            break;
        }
        if(sep==0){
            int match=0;
            int k=0;
            char b[20]={'\0'};
            for(int j=len-1;j>=0;j--){
                if(num[j]=='0'&&match==0) continue;
                else if(num[j]!='0'){
                    match=1;
                }
                b[k]=num[j];
                k++;
            }
            for(int j=0;j<=k-1;j++) printf("%c",b[j]);
            break;
            
        }

    }
    return 0;
}