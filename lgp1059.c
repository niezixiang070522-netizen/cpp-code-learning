#include<stdio.h>
int num[100]={0};
void quicksort(int left,int right){
    int mid=(left+right)/2;
    int p=num[mid];
    int begin=left;
    int end=right;
    if(right<=left) return ;
    while(end>=begin){
        while(num[begin]<p){
            begin++;
        }
        while(num[end]>p){
            end--;
        }
        if(end>=begin){
            int t=num[end];
            num[end]=num[begin];
            num[begin]=t;
            end--;
            begin++;
        }
       
    }
     quicksort(left,end);
        quicksort(begin,right);
}
int main(){
    int n;
    int k=0;
    int c;
    int zhi=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&c);
        for(int j=0;j<=k;j++){
            
            if(c==num[j]) {
                zhi=1;
                break;
        }
    }
    if(zhi==0){
        
        num[k]=c;
        
        k++;
        
    }
        zhi=0;
    }
    quicksort(0,k-1);
    printf("%d\n",k-1);
    for(int i=0;i<k;i++){
        printf("%d ",num[i]);
    }
    return 0;
}