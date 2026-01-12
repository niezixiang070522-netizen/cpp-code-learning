#include<stdio.h>
int num[100000];
void quicksort(int left,int right){
    int mid=(left+right)/2;
    int begin=left;
    int end=right;
    int q=num[mid];
    if(left>=right) return ;
    while(begin<=end){
        while(num[begin]<q){
            begin++;
        }
        while(num[end]>q){
            end--;
        }
        if(begin<=end){
            int t=num[begin];
            num[begin]=num[end];
            num[end]=t;
            begin++;
            end--;
        }
    }
    quicksort(left,end);
    quicksort(begin,right);
}
int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&num[i]);
    }
    quicksort(0,n-1);
    for(int i=0;i<n;i++){
        printf("%d ",num[i]);
    }
    return 0;
}