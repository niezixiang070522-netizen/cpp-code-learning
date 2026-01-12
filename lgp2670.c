#include<stdio.h>
int main(){
    char map[102][102];
    char sum[102][102];
    int m,n;
    scanf("%d %d",&m,&n);
    for(int i=1;i<=m;i++){
        scanf("%s",&map[i][1]);
    }
    for(int i=0;i<=n+1;i++){
        map[0][i]=' ';
        map[m+1][i]=' ';
    }
    for(int i=0;i<=m+1;i++){
        map[i][0]=' ';
        map[i][n+1]=' ';
    }
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            int count=0;
            if(map[i][j]=='*') sum[i][j]='*';
            else{
            if(map[i][j+1]=='*') count++;
            if(map[i+1][j+1]=='*') count++;
            if(map[i][j-1]=='*') count++;
            if(map[i-1][j-1]=='*') count++;
            if(map[i+1][j-1]=='*') count++;
            if(map[i-1][j]=='*') count++;
            if(map[i-1][j+1]=='*') count++;
            if(map[i+1][j]=='*') count++;
            sum[i][j]=count+'0';
            }
        }
    }
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            printf("%c",sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}