#include<stdio.h>
int main(){
    int a,b,c;
    int pan=1;
    int shuchu=0;
    scanf("%d %d %d",&a,&b,&c);
    for(int i=102;i<=987;i++){
        for(int j=i;j<=987;j++){
            for(int k=j;k<=987;k++){
                if(i*b==j*a&&j*c==k*b){
                    int bai1=i/100;
                    int shi1=(i/10)%10;
                    int ge1=i%10;
                    int bai2=j/100;
                    int shi2=(j/10)%10;
                    int ge2=j%10;
                    int bai3=k/100;
                    int shi3=(k/10)%10;
                    int ge3=k%10;
                    
                        for(int m=1;m<=9;m++){
                            if(bai1==m||shi1==m||ge1==m||bai2==m||shi2==m||ge2==m||bai3==m||shi3==m||ge3==m){
                                pan=0;
                                continue;
                        }
                        else{

                            pan=1;
                            break;
                        }
                    }
                }
                if(pan==0){
                    printf("%d %d %d\n",i,j,k);
                    shuchu=1;
                    pan=1;
                }
            }
        }
    }
    if(shuchu!=1){
        printf("No!!!");
    }
    return 0;
}