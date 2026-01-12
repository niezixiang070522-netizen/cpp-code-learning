#include<stdio.h>
int main(){
    int a[200005];
    int b[200005];
    int n;
    int ans=-2147483647;
    scanf("%d",&n);
    for(int i=1;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=1;i<n;i++){
        if(i==1) b[i]=a[i];
        else{
            b[i]=(a[i]>b[i-1]+a[i])?a[i]:b[i-1]+a[i];
        }
        ans=(b[i]>ans)?b[i]:ans;
    }
    printf("%d",ans);
    return 0;
}