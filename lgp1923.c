#include<stdio.h>
int num[5000000];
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
    
    int n,m;
    scanf("%d %d",&n,&m);
    for(int i=0;i<n;i++){
        scanf("%d",&num[i]);

    }
    quicksort(0,n-1);
    printf("%d",num[m]);
    return 0;

}