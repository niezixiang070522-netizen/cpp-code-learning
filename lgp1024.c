#include<stdio.h>
#include<math.h>
double chengji(double x,int a,int b,int c,int d){
    return a*x*x*x+b*x*x+c*x+d;
}
int main(){
    int a,b,c,d;
    double m[3];
    int count=0;
    scanf("%d%d%d%d",&a,&b,&c,&d);
    for(int i=-100;i<=100;i++){
        if(chengji((double)i,a,b,c,d)*chengji((double)i+1.0,a,b,c,d)<=0){
            m[count]=i;
            count++;
        }
    }
    double ans[3];
    int sum=0;
    for(int i=0;i<3;i++){
        for(double j=0.0;j<=0.9;j+=0.1){
            if(chengji(m[i]+j,a,b,c,d)*chengji(m[i]+j+0.1,a,b,c,d)<=0){
                double k=j;
                for(double p=0.0;p<=0.095;p+=0.005){
                    if(chengji(m[i]+k+p,a,b,c,d)*chengji(m[i]+k+p+0.005,a,b,c,d)<=0){
                        ans[sum]=round((m[i]+k+p)*100)/100;
                        sum++;
                        break;
                    }
                }
                break;
            }
        }
    }
    for(int i=0;i<3;i++){
        printf("%.2lf ",ans[i]);
    }
}