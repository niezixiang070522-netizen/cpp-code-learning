#include<stdio.h>
int a[100005];
int main(){
    int n,m;
    scanf("%d%d",&n,&m);
    int s=0;
    int max=0;
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        s+=a[i];
        if(a[i]>max){
            max=a[i];
        }
    }
    int q=max;
    int w=1e9;
    int ans=s;
    
    while(q<=w){
        int mid=(q+w)/2;
        int sum=0;
        int c=2;
        int cnt=n-m;
        int k=a[1];
        
        while(c<=n){
            k+=a[c];
            if(k<=mid){
                c++;
                sum++;
            }
            else{
                k=a[c];
                c++;
            }
        }
        printf("%d\n",sum);
        if(sum<cnt){
            q=mid+1;
        }
        if(sum>cnt){
            w=mid-1;
        }
        if(sum==cnt){
            w=mid-1;
            ans=mid;
        }
        
    }
    printf("%d",ans);
    return 0;

}