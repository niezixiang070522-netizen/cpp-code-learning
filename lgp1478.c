#include<stdio.h>
#include<stdlib.h>
int cmp(const void *a,const void *b){
    const int *num1=(const int *)a;
    const int *num2=(const int *)b;
    return num1[1]-num2[1];
}
int app[5005][2];
int main(){
    int n,str;
    scanf("%d%d",&n,&str);

    int tall;
    int a,b;
    scanf("%d%d",&a,&b);
    tall=a+b;

    for(int i=0;i<n;i++){
        scanf("%d %d",&app[i][0],&app[i][1]);
    }

    qsort(app,n,sizeof(app[0]),cmp);

    int sum=0;


    for(int i=0;i<n;i++){
        if(app[i][0]<=tall){
            str-=app[i][1];
            sum++;
        }
        if(str<0) {
        sum--;
        break;
    }
    }
    

printf("%d",sum);
return 0;

}
