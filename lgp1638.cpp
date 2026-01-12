#include<iostream>
#include<cstdio>
using namespace std;
int m,n;
int p[2005]={0};
int q[1000005];
int a,b;

int main(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>q[i];

    }
    int l=1;
    int r=1;
    int min=1000005;
    int breaknn=1;
    while(r<=n&&breaknn){
        int z=0;
        for(int i=1;i<=m;i++){
            if(p[i]==0){
                if(r<n){
                    
                    p[q[r]]++;
                    r++;
                    z=1;
                    break;
                }
                if(r==n){
                    breaknn=0;
                    break;
                }
            }
            
        }
        if(z==0){
            
            p[q[l]]--;
            l++;
            if(r-l+1<min){
                a=l;
                b=r;
                min=r-l+1;

            }
        }
    }
    
    cout<<a<<" "<<b;
    return 0;
}