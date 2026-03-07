
#include<iostream>
#include<vector>
using namespace std;
int a[1005]={0};
vector<int>pm;

int main(){
    a[1]=1;
    a[2]=0;
    for (int i = 2; i * i <= 1000; i++) {
        if (!a[i]) {
            
            for (int j = i * i; j <= 1000; j += i) {
                a[j] = 1;
            }
        }
    }
    
    int p[1005]={0};
    p[1]=0;
    p[2]=1;
    p[3]=1;
    int k;
    cin>>k;
    for(int i=4;i<=k;i++){
        for(int j=2;j<=i;j++){
            if(a[j]==0) p[i]+=p[i-j];
        }

    }
    cout<<p[k]+1-a[k];
    return 0;
}