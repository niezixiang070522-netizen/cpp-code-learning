#include<iostream>
#include<string>
#include<queue>
using namespace std;
int w[105]={0};
int main(){
    int m,n;
    cin>>m>>n;
    int k;
    int count=0;
    for(int i=0;i<105;i++){
        w[i]=-1;
    }
    for(int i=0;i<n;i++){
        cin>>k;
        int zhi=0;
        for(int j=m;j>=1;j--){
            if(w[j]==k){
                zhi=1;
                break;
            }
        }
        if(!zhi){
        for(int j=m-1;j>=1;j--){
            w[j]=w[j-1];
        

            
        }
        count++;
        w[1]=k;
    } 
    }
    printf("%d",count);
    return 0;
}
