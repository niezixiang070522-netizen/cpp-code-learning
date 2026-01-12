#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int kind[300005]={0};
    int pp[100005];
    int t[100005];
    int num[100005][30005];
    int a;
    int m=1;
    int max=0;
    for(int i=1;i<=n;i++){
        scanf("%d",&t[i]);
        scanf("%d",&pp[i]);
        for(int j=1;i<=pp[i];j++){
            scanf("%d",&num[i][j]);
            kind[num[i][j]]++;
            max=(num[i][j]>max)?num[i][j]:max;
        }
        for(int j=m;j<=i;j++){
            if(t[i]-t[j]>=86400){
                for(int p=1;p<=pp[j];p++){
                    kind[num[j][p]]--;
                }
                m=j;
            }
        }
        int count=0;
        for(int j=1;j<=max;j++){
            if(!kind[i]) count++;
        }
        printf("%d",count);
    }
    return 0;
}