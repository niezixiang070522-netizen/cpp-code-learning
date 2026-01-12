#include<stdio.h>
int bag[105][2]={0};
int ans[105]={0};
int main(){
    int v,n;
    int a,b,c;
    int max;
    scanf("%d%d",&v,&n);
    for(int i=0;i<n;i++){
        scanf("%d%d%d",&a,&b,&c);
        bag[c][0]=a;
        bag[c][1]=b;
        max=(c>max)?c:max;
    }
   
        for(int j=v;j>=0;j--){
            for(int i=max;i>=1;i++){
                while(bag[i][0]!=0){
                    
                    ans[j-bag[i][0]]=(ans[j-bag[i][0]]>ans[j]+bag[i][1])?ans[j-bag[i][0]]:ans[j]+bag[i][1];
                }
        }
    }
    int m=0;
    for(int i=0;i<n;i++){
        m=(m>ans[i])?m:ans[i];
    }
    printf("%d",m);
    return 0;

}