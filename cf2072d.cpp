#include<iostream>
using namespace std;
int a[2005];
int s[2005];

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int ans=0;
        int ansl,ansr;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            a[0]=0;
            int maxn=0;
            int minn=n;
            int l,r;
            for(int j=1;j<=i;j++){
                if(a[j]>a[i]) s[j]=s[j-1]+1;
                else if(a[j]==a[i]) s[j]=s[j-1];
                else s[j]=s[j-1]-1;
                if(s[j]>maxn){
                    maxn=s[i];
                    r=j;
                }
                if(s[j]<minn){
                    minn=s[j];
                    l=j;
                }

            }
            if(maxn-minn>ans){
                ansl=l;
                ansr=r;
            }
        }
        cout<<ansl<<" "<<ansr<<endl;

    }
    return 0;
}