#include<stdio.h>
#include<stdlib.h>
int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}


int main(){
    int n;
    scanf("%d",&n);
    int fr[10005];
    for(int i=0;i<n;i++){
        scanf("%d",&fr[i]);
    }
    int he;
    int ci=n;
    int k=0;
    long long sum=0;
    qsort(fr,n,sizeof(fr[0]),compare);
    
    for(int i=0;i<n-1;i++){
        he=fr[0]+fr[1];
        for(int j=2;j<ci;j++){
            
            if(fr[j]<he&&k==0){
                fr[j-2]=fr[j];
            }
            else if(he<=fr[j]&&k==0){
                fr[j-2]=he;
                k=1;
                fr[j-1]=fr[j];
            }
            else if(he>=fr[ci-1]&&k==0) fr[ci-2]=he;
            else fr[j-1]=fr[j];
        }
        
        ci--;
        sum+=he;
        
        k=0;
    }
    printf("%lld",sum);
    return 0;

}








