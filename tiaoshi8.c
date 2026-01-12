#include<stdio.h>
int x,y,cx,cy;
int xyi[4]={-1,0,1,0};
int yyi[4]={0,1,0,-1};
int t=0;
int main(){
    int ditu[10][10];
    for(int i=0;i<10;i++){
        for (int n=0;n<10;n++){
            scanf("%d",&ditu[i][n]);
            if(ditu[i][n]=='F'){
                x=i;
                y=n;
            }
            if(ditu[i][n]=='C'){
                cx=i;
                cy=n;
            }
        }
        getchar();
    }  
        int k=0;int i=0;
    for(t=1;t<=160000;t++){
        if(xyi[i]+x>=10||xyi[i]+x<0||yyi[i]+y>=10||yyi[i]+y<0||ditu[xyi[i]+x][yyi[i]+y]=='*'){
            i=(i+1)%4;
        }
        else{
        x=x+xyi[i];y=y+yyi[i];
        }
        if(xyi[k]+cx>=10||xyi[k]+cx<0||yyi[k]+cy>=10||yyi[k]+cy<0||ditu[xyi[k]+cx][yyi[k]+cy]=='*'){
            k=(k+1)%4;
        }
        else{
        cx=cx+xyi[k]; cy=cy+yyi[k];
        }
        if(x==cx&&y==cy){
        printf("%d",t);
       
        break;
        }   
    }
    if(t==160000)
    printf("0");
    return 0;
}




#include<bits/stdc++.h>
using namespace std;
int x,y,cx,cy;
int xyi[4]={-1,0,1,0};
int yyi[4]={0,1,0,-1};
int main(){
    char ditu[10][10];
    for(int i=0;i<10;i++){
        cin>>ditu[i];
        for (int n=0;n<10;n++){
            //scanf("%c",&ditu[i][n]);
            if(ditu[i][n]=='F'){
                x=i;
                y=n;
            }
            if(ditu[i][n]=='C'){
                cx=i;
                cy=n;
            }
        }
        //getchar();
    }  //cout<<x<<' '<<y<<' '<<cx<<' '<<cy<<endl;
        int k=0;int i=0;
    for(int t=1;t<=160000;t++){
        if(xyi[i]+x>=10||xyi[i]+x<0||yyi[i]+y>=10||yyi[i]+y<0||ditu[xyi[i]+x][yyi[i]+y]=='*'){
            i=(i+1)%4;
        }
        else{
        x=x+xyi[i];y=y+yyi[i];
        }
        if(xyi[k]+cx>=10||xyi[k]+cx<0||yyi[k]+cy>=10||yyi[k]+cy<0||ditu[xyi[k]+cx][yyi[k]+cy]=='*'){
            k=(k+1)%4;
        }
        else{
        cx=cx+xyi[k]; cy=cy+yyi[k];
        }
        if(x==cx&&y==cy){
        printf("%d",t);
       break;
        }   
        if(t==160000)
        printf("0");
    }
    return 0;
}



#include<stdio.h>
int sum=0;
int in=0;
int main(){
    for(int i=1;i<=12;i++){
        int out;
        scanf("%d",&out);
        sum+=300;
        sum-=out;
        if(sum<0){
            printf("-%d",i);
            return 0;
    }
        in+=sum/100;
        sum=sum%100;
}
printf("%d",sum+in*100);
return 0;
}