#include<stdio.h>
    int qp[13];
    int tc[13][13]={0};
    int n;
    int count=0;
void pl(int depth){
    if(depth==n){
        if(count<3){
    for(int i=0;i<n&&count<3;i++){
        printf("%d ",qp[i]+1);  
    }
    printf("\n");
}
count++;
return ;
   
}
    
        for(int j=0;j<n;j++){
        if(!tc[depth][j]){
            qp[depth]=j;
            for(int p=depth;p<n;p++){
                for(int q=0;q<n;q++){
                    if((q==j)||(p==depth)||((q-p)==(j-depth))||((q+p)==(depth+j))){
                        tc[p][q]++;
                    }
                }
            }
            
            pl(depth+1);
            for(int p=depth;p<n;p++){
                for(int q=0;q<n;q++){
                    if((q==j)||(p==depth)||((q-p)==(j-depth))||((q+p)==(depth+j))){
                        tc[p][q]--;
                    }
                
            }
        }
    }  
    }
}
int main(){
    scanf("%d",&n);
    pl(0);
    printf("%d",count);
    return 0;
}
    
