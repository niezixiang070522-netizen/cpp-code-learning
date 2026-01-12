#include<stdio.h>
#include<string.h>
#include<stdlib.h>
char num[50][20];
int main(){
    char c;
    
    int n;
    int space=0;
    char sign='\0';
    char num11[20],num22[20];
    int result;
    int num1,num2;
    char prsign;
    scanf("%d",&n);
    getchar();
    for(int j=0;j<n;j++){
        int i=0;
        space=0;
    while((c=getchar())!='\n'){
        num[j][i]=c;
        i++;
    }
    num[j][i]='\0';

    for(int k=0;k<i;k++){
        if(num[j][k]==' '){
            space++;
        }
    }
        if(space==2){
            sscanf(num[j],"%c %s %s",&sign,num11,num22);
        }
        else
        sscanf(num[j],"%s %s",num11,num22);
        
    
    num1=atoi(num11);
    num2=atoi(num22);
    switch(sign){
        case 'a':
        result=num1+num2;
        prsign='+';
        break;
        case 'b':
        result=num1-num2;
        prsign='-';
        break;
        case 'c':
        result=num1*num2;
        prsign='*';
        break;
        default:
        result=num1+num2;
        prsign='+';
        break;
    }
    char shuchu[50];
    sprintf(shuchu,"%d%c%d=%d",num1,prsign,num2,result);
    int length=strlen(shuchu);
    printf("%s\n",shuchu);
    printf("%d\n",length);
}
return 0;
}