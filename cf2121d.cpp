#include<iostream>
#include <algorithm> // 为了 swap 函数
using namespace std;
int a[100];
int b[100];

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int ans[2000][2]={0};
        int k=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>b[i];
        }
        for(int i=1;i<=n-1;i++){
            for(int j=1;j<=n-i;j++){
                if(a[j]>a[j+1]){
                    swap(a[j],a[j+1]);
                    k++;
                    ans[k][0]=1;
                    ans[k][1]=j;
                }
            }
        }
        for(int i=1;i<=n-1;i++){
            for(int j=1;j<=n-i;j++){
                if(b[j]>b[j+1]){
                    swap(b[j],b[j+1]);
                    k++;
                    ans[k][0]=2;
                    ans[k][1]=j;
                }
            }
        }
        for(int i=1;i<=n;i++){
            if(a[i]>b[i]){
                swap(a[i],b[i]);
                k++;
                ans[k][0]=3;
                ans[k][1]=i;
            }
        }
        cout<<k<<endl;
        for(int i=1;i<=k;i++){
            cout<<ans[i][0]<<" "<<ans[i][1]<<endl;
        }
    }
    return 0;
}