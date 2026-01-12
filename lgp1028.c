#include<stdio.h>

int shulie(int n){
    int sum=1;
    if(n==1){
        return 1;
    }
    for(int i=1;i<=n/2;i++){
        
        sum+=shulie(i);
        
    }
    return sum;
}
int main(){
    int n;
    scanf("%d",&n);
    int ans=shulie(n);
    printf("%d",ans);
    return 0;
}



#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int sum=0;
    for(int i=0;i<=i/2)
}