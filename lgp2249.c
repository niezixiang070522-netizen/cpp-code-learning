#include<stdio.h>
int a[1000005];
int n;
int cz(int x){
    int q=1;
    int w=n;
    int ans=-1;
    while(q<=w){
        int mid=(q+w)/2;
        if(a[mid]<x){
            q=mid+1;
            
        }
        else if(a[mid]==x) {
            w=mid-1;
            ans=mid;
        }
        else{
            w=mid-1;
        }
    }
    
    return ans;
}
int main(){
    
    
    scanf("%d",&n);
    int k;
    scanf("%d",&k);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    int m;
    for(int i=0;i<k;i++){
        scanf("%d",&m);
        printf("%d ",cz(m));
    }
    return 0;
}