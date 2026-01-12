#include<stdio.h>
int main(){
    int f[20][20],n;
    scanf("%d",&n);
   
for(int x=0;x<=n;x++){
		for(int y=0;y<=n;y++){
			if(!x) f[x][y]=1;
			else if(!y) f[x][y]=f[x-1][y+1];
			else f[x][y]=f[x-1][y+1]+f[x][y-1];
		}
    }
    printf("%d",f[n][0]);
    return 0;

}
#include<stdio.h>
int n;
int sum=0;
int zhan[20]={0};
void p(int x){
    int sum=0;
    int k;
    if(x==n){
        sum++;
        return ;
    }
    for(int i=1;i<=n;i++){
        if(k==0){
            zhan[0]=i;
            k++;
            p(x++);
        }
        else{
            zhan[k]=i;
            k++;
            p(x++);
            zhan[k]=0;
            p(x++);
        }
    }
}
int main(){
    
    scanf("%d",&n);
    p(0);
    printf("%d",sum);
    return 0;


}