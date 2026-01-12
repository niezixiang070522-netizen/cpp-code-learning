#include<stdio.h>
int map[305][305]={0};
int num[305][305]={0};
int max(int a,int b,int c,int d){
    if(a<=b&&a<=c&&a<=d) return a;
    else if(b<=a&&b<=c&&b<=d) return b;
    else if(c<=a&&c<=b&&c<=d) return c;
    else if(d<=a&&d<=b&&d<=c) return d;
    
    else return 0;
}
int main(){
    int m,n;
    scanf("%d%d",&m,&n);
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&num[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        map[1][i]=num[1][i];
    }
    for(int i=2;i<m;i++){
        for(int j=0;j<n;j++){
            int up=map[i-1][j];
            int right=(j>0)?map[i][j-1]:9999;
            int left=(j<n-1)?map[i][j+1]:9999;
            int down=(i<n-1)?map[i+1][j]:9999;
            int min=max(up,right,left,down);
            map[i][j]=(num[i][j]>min)?num[i][j]:min;
        }
    }
    int min=9999;
    for(int i=0;i<m;i++){
        if(map[n-1][i]<min)
        min=map[n-1][i];
    }
    printf("%d",min);
    return 0;
}