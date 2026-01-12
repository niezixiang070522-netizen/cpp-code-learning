#include<stdio.h>
#include<string.h>
char num[20][100];
char compare[20][100];

int main(){
    int n;
    scanf("%d",&n);
    int max=0;
    for(int i=0;i<n;i++){
        scanf("%s",num[i]);
        int p=strlen(num[i]);
        if(max<p)
        max=p;
    }
    int t=0;
    for(int i=0;i<n;i++){
        
        if(strlen(num[i])==max){
            for(int j=0;j<max;j++){
                compare[t][j]=num[i][j];
            }
        }
        t++;
    }
    int maxx=0;
    
    for(int i=1;i<t;i++){
        int k=0;
        while(compare[maxx][k]==compare[i][k]){
            k++;
        }
        if(compare[maxx][k]<compare[i][k]){
            maxx=i;
        }
    }
    int zhi=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<max;j++){
        if(num[i][j]!=compare[maxx][j]){
            zhi=0;
            break;
        }
        if(zhi==1){
            zhi=i;
            break;
        }
    }
    
    }
    printf("%d",zhi);
    for(int i=0;i<max;i++){
        printf("%c",compare[maxx][i]);
    }
    return 0;
    
}