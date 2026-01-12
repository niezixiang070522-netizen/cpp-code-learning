#include<stdio.h>


int main(){
    int n;
    int a[100005];
    int m;
    int max=0;
    int lo;
    scanf("%d",&lo);
    
    scanf("%d",&n);
    scanf("%d",&m);
    
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        if(i>=1&&a[i]-a[i-1]>max){
            max=a[i]-a[i-1];

        }
    }
   

    int l=1;
    int r=max;
    int ans=max;
    while(l<=r){
        int mid=(l+r)/2;
        int sum=0;
        for(int i=1;i<n;i++){
            if((a[i]-a[i-1])%mid)
            sum+=(a[i]-a[i-1])/mid;
            else{
                sum+=(a[i]-a[i-1])/mid-1;
            }
        }
        if(sum<=m){
            r=mid-1;
            ans=mid;
        }
        else{
            l=mid+1;

        }
    }
    printf("%d",ans);
    return 0;

}