#include<stdio.h>
int st[1000005][2]={0};
int n;
long long sum;
void wall(int k){
    
    
    if(k==n&&st[n][0]==1&&st[n][1]==1){
        sum++;
        return ;
    }
    if(k>n){
        return ;
    }

    if(st[k][0]==0&&st[k][1]==0){
    st[k][0]=1;
    st[k][1]=1;
    wall(k+1);
    st[k][0]=1;
    st[k][1]=1;
    st[k+1][0]=1;
    wall(k+1);
    st[k][0]=1;
    st[k][1]=1;
    st[k+1][1]=1;
    wall(k+1);
    st[k][0]=1;
    st[k][1]=1;
    st[k+1][1]=1;
    st[k+1][0]=1;
    wall(k+1);
    }
    if(st[k][0]==0&&st[k][1]==1){
        st[k][0]=1;
        st[k+1][0]=1;
        st[k+1][1]=1;
        wall(k+1);
        st[k][0]=1;
        st[k+1][0]=1;
        wall(k+1);
    }
    if(st[k][1]==0&&st[k][0]==1){
        st[k][1]=1;
        st[k+1][1]=1;
        st[k+1][0]=1;
        wall(k+1);
        st[k][1]=1;
        st[k+1][1]=1;
        wall(k+1);
    }
}
int main(){
    
    scanf("%d",&n);
    wall(1);
    printf("%lld",sum%1000);
    return 0;

}