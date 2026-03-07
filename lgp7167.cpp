#include<iostream>
#include<vector>
using namespace std;
int n,m;

int st[100005]={0};
int d[100005];
int c[100005];
int k[100005]={0};
int main(){
    cin>>n>>m;
    int a,b;
    int top=0;
    for(int i=1;i<=n;i++){
        cin>>a>>b;
        d[i]=a;
        c[i]=b;
        if(st[d[top]]<a){
            top++;
            st[top]=i;

        }


    }
    int qian[100005]={0};
    for(int i=1;i<=top;i++){
        qian[i]=qian[i-1]+c[i];
    }
    int top2=0;
    for(int i=0;i<m;i++){
        int top2=0;
        cin>>a>>b;
        int u=0;
        for(int j=0;j<top;j++){
            if(st[j]>a){
                u=j;
            }
            
        }
        int y=u;
        while(b>0){
            if(a<u){
                b-c[a];
                a++;
            }
            else{
                
            }
        }

    }

}