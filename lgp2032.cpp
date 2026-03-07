#include<iostream>
using namespace std;
int n,k;
int q[2000005];
int c[2000005];
int main(){
    cin>>n>>k;
    int a;
    int l=1,r=0;
    for(int i=1;i<=n;i++){
        cin>>a;
        c[i]=a;
        while(l<=r&&a>=c[q[l]]){
            r--;

        }
        r++;
        q[r]=i;
        
        if(q[l]<i-k+1){
            l++;
        }
        if(i>=k){
            cout<<c[q[l]]<<endl;
        }
    }
    return 0;
}
