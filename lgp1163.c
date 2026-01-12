#include<stdio.h>
int main(){
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    double l=0;
    double r=300;
    double ans=300;
    while(l<=r){
        double mid=(l+r)/2;
        double k=mid/100+1;
        double sum=0;
        for(int i=1;i<=c;i++){
            sum+=b/k;
            k*=(mid/100+1);
        }
        if(sum>a){
            l=mid+0.001;
            ans=mid;
        }
        if(sum<=a){
            r=mid-0.001;
            ans=mid;
        }
    }
    printf("%.1lf",ans);
    return 0;
}