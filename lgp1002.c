#include<stdio.h>
int map[25][25]={0};
int n,m;
int a,b;
long long sum=0;
void horse(int a,int b,int i,int j){
    if(i==a&&j==b){
        sum++;
        return ;
    }
    int step=0;
   
    if(i+1<=a&&map[i+1][j]!=1){
        horse(a,b,i+1,j);
    }
    if(j+1<=b&&map[i][j+1]!=1){
        horse(a,b,i,j+1);
    }
}
int main(){
    scanf("%d %d %d %d",&a,&b,&n,&m);
    n+=2;
    m+=2;
    map[n][m]=1;
    map[n-1][m-2]=1;
    map[n-1][m+2]=1;
    map[n+1][m-2]=1;
    map[n+1][m+2]=1;
    map[n-2][m-1]=1;
    map[n-2][m+1]=1;
    map[n+2][m-1]=1;
    map[n+2][m+1]=1;
    horse(a+2,b+2,2,2);
    printf("%lld",sum);
    return 0;
}