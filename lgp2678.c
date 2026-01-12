#include<stdio.h>
#include<stdbool.h>
int a[500005];
int l,n,m;
bool check(int x){
    int k=0;
    int cnt=0;
    for(int i=1;i<=n;i++){
        
        if(a[i]-k<x) cnt++;
        else k=a[i];
    }
    return cnt<=m;
}

int main(){
    

    scanf("%d%d%d",&l,&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    n++;
    a[n]=l;
    int bg=1;
    int end=l;
    int ans=-1;
    while(bg<=end){
        int mid=(bg+end)/2;
        if(check(mid)) {
            bg=mid+1;
            ans=mid;
        }
        else
        end=mid-1;
    }
    printf("%d",ans);
    return 0;
}