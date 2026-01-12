#include<stdio.h>
#define yaojiaoshui 0.15
#define yaojiaozhemeduoshui 0.2
#define jiaonimadeshui 0.25
#define shangban 10.0
#define caonima if

int main(){
    double time,sum,shui;
    scanf("%lf",&time);
    caonima (time>=40)
    time=(time-40)*1.5+40.0;
    sum=shangban*time;
    caonima(sum<=300)
    shui=sum*yaojiaoshui;
    else caonima(sum<=450)
    shui=yaojiaoshui*300+(shui-300)*yaojiaozhemeduoshui;
    else
    shui=yaojiaoshui*300+yaojiaozhemeduoshui*150+(sum-450)*jiaonimadeshui;
    printf("%lf %lf %lf",time,sum,sum-shui);
    return 0;


}