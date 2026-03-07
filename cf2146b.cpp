#include<iostream>
#include<cstring>
using namespace std;
int n;
int k[100005];
int cnt[100005];
int main(){
    cin>>n;
    int a,b;
    int p;
    int m;
    
    for(int i=0;i<n;i++){
        cin>>a>>b;
        int rst1=0,rst2=0;
        memset(cnt,0,sizeof(cnt));
        for(int j=0;j<a;j++){
            cin>>m;
            memset(k,0,sizeof(k));
            for(int w=0;w<m;w++){
                cin>>p;
                k[p]++;
                if(k[p]==1){
                    cnt[p]++;
                }
            }
        }
        for(int j=1;j<=b;j++){
            if(cnt[j]==0){
                rst1=1;
            }
            if(cnt[j]>=2){
                rst2=1;
            }
        }
        if(rst1==0&&rst2==1){
            cout<<"yes"<<endl;
        }
        else{
            cout<<"no"<<endl;
        }
        
        
    }
    return 0;
}