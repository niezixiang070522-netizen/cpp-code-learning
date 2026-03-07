#include<iostream>
using namespace std;
int a[5005];
int rk[5005];
int cmp(int x,int y){
    return a[x]>a[y];
}
int main(){
    int t;
    cin>>t;
    
    while(t--){
        int n;
        int k;
        cin>>n>>k;
        for(int i=1;i<=n;i++){
            rk[i]=i;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(rk+1,rk+n+1,cmp);
        int r=0;
        int l=n;
        long long ans=0;
        for(int i=1;i<=k;i++){
            
            r=max(r,rk[i]);
            l=min(l,rk[i]);
            ans+=a[rk[i]];
        }
        if(rk[k+1]>l&&rk[k+1]<r){
            ans+=a[rk[k+1]];
        }
        else{
            ans-=a[rk[k]];
            long long f;
            long long g;
            for(int i=k+1;i<=n;i++){
                if(rk[i]>l&&rk[i]<r){
                    f=ans+a[rk[i]];
                    f+=a[rk[k]];
                    break;
                }
            }
            int u=rk[k+1];
            if(u>r){
                for(int i=k+2;i<=n;i++){
                    if(rk[i]>u){
                        g=ans+a[rk[i]];
                        g+=a[rk[k+1]];
                        break;
                        
                    }
                }
            }
            else if(u<l){
                for(int i=k+2;i<=n;i++){
                    if(rk[i]<u){
                        g=ans+a[rk[i]];
                        g+=a[rk[k+1]];
                    }
                }
            }
            ans=max(f,g);
        }
        cout<<ans<<endl;
    }
    return 0;
}