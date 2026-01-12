#include<stdio.h>
int m,n;
int count=0;
char rubbish[20020];
int cell[100000][100000]={0};
char c;
int main(){
    scanf("m=%d, n=%d,",&m,&n);
     int a,b;
    scanf("%s",rubbish);
    scanf("%s",rubbish);
    scanf("%s",rubbish);
    while(1){
        scanf("%s",&c);
        if(c==']') break;
        scanf("%d,%d],",&a,&b);
        cell[a][b]=1;
    }
    scanf("%s",rubbish);
    scanf("%s",rubbish);
    scanf("%s",rubbish);
    scanf("%s",rubbish);
    while(1){
        scanf("%s",&c);
        if(c==']'||c=='\n'||c==' ') break;
        scanf("%d,%d],",&a,&b);
        cell[a][b]=2;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(cell[i][j]==1){
                for(int p=i;p<m;p++){
                    if(cell[p][j]==2||cell[p][j]==1) break;
                    else cell[p][j]=-1;
                }
                for(int p=i;p>0;p--){
                    if(cell[p][j]==2||cell[p][j]==1) break;
                    else cell[p][j]=-1;
                }
                for(int q=j;q<n;q++){
                    if(cell[i][q]==2||cell[i][q]==1) break;
                    else cell[i][q]=-1;
                }
                for(int q=j;q<n;q++){
                    if(cell[i][q]==2||cell[i][q]==1) break;
                    else cell[i][q]=-1;
                }
            }
        }
    }
    int count=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(cell[i][j]==0||cell[i][j]==1||cell[i][j]==2) count++;
        }
    }
    printf("%d",m*n-count);
    return 0;
}