#include<stdio.h>
int pl(int x,int k){
    int a[10000]={0};
    int len=1;
    int sum=0;
    a[1]=1;
    for(int i=1;i<=x;i++){
        int carry=0;  // 添加进位变量
        // 先进行逐位乘法
        for(int j=1;j<=len;j++){
            int temp=a[j]*i+carry;  // 当前位乘以i加上进位
            a[j]=temp%10;           // 当前位取模
            carry=temp/10;          // 计算新的进位
        }
        // 处理剩余的进位
        while(carry>0){
            a[++len]=carry%10;
            carry/=10;
        }
    }
    for(int i=1;i<=len;i++){
        if(a[i]==k) sum++;
    }
    return sum;
}
int main(){
    int n;
    scanf("%d",&n);
    int x,k;
    for(int i=0;i<n;i++){
        scanf("%d%d",&x,&k);
        printf("%d\n",pl(x,k));  // 添加换行符使输出更清晰
    }
    return 0;
}