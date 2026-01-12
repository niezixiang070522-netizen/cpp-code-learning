 #include<stdio.h>
#include<stdlib.h>
#include<string.h>
int score[20];
char num[20][9]={'0'};
char nn[20][9]={'0'};
char ch;
int leng;
int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%s",&ch);
        leng=strlen(ch);
        num[i][0]=ch;
        nn[i][0]=ch;
        for(int j=leng+1;j<9;j++){
            num[i][j]=num[i][j%leng];
        }
        leng=0;
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            for(int p=0;p<9;p++){
                if(num[i][p]>num[j][p])
                score[i]++;
                if(num[i][p]<num[j][p])
                score[j]++;
            }
        }
    }
    for

    return 0; 
}