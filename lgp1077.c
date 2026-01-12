#include<stdio.h>
int m[105];
int fl[105];
int main(){
    int n,k;
    scanf("%d%d",&n,&k);
    for(int i=0;i<n;i++){
        scanf("%d",&fl[i]);
        
    }
    m[0]=1;
    
    for(int i=0;i<n;i++){
        for(int j=k;j>=0;j--){
            for(int p=1;p<=((j<fl[i])?j:fl[i]);p++){
                m[j]=(m[j]+m[j-p])%1000007;
            }
        }
    }
    printf("%d",m[k-1]);
    return 0;
}