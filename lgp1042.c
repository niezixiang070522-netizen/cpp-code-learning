#include<stdio.h>
#include<stdlib.h>
int main(){
char bifen[62505]={'0'};
int k=0;
char c;
while(k<62505&&scanf("%s",&bifen[k])!='0'&&bifen[k]!='E'&&bifen[k]!='\n'){
    k++;
    
}
int cl=0,cw=0;
for(int i=0;i<=k;i++){
    if(bifen[i]=='W')
        cw++;
    else if(bifen[i]=='L')
        cl++;
    else if(bifen[i]=='E'){
        printf("%d:%d\n",cw,cl);
        cw=0;
        cl=0;
    break;
    }
    if(cl>=11&&((cl-cw)>=2)){
        printf("%d:%d\n",cw,cl);
        cw=0;   cl=0;break;
    }
    if(cw>=11&&((cw-cl)>=2)){
        printf("%d:%d\n",cw,cl);
        cw=0; cl=0;break;
    }
}
    printf("\n");
for(int i=0;i<=k;i++){
    if(bifen[i]=='W')
        cw++;
    else if(bifen[i]=='L')
        cl++;
    else if(bifen[i]=='E'){
        printf("%d:%d\n",cw,cl);
        break;
    }
    if(cl>=21&&((cl-cw)>=2)){
        printf("%d:%d\n",cw,cl);
        cw=0;    cl=0;break;
    }
    if(cw>=21&&((cw-cl)>=2)){
        printf("%d:%d",cw,cl);
        cw=0;        cl=0;break;
    }
}
return 0;
}
