#include<iostream>
#include<algorithm>
using namespace std;
int m,n;
int c[500005];
int main(){
    cin>>n>>m;
    int r=m;
    int l=1;
    int re=0;
    for(int i=1;i<=n;i++){
        cin>>c[i];
    }
    int ans=0;
    for(int i=1;i<=r;i++){
        ans+=c[i];
    }
    for(int i=1;i<=n-m;i++){
        r++;
        re=max(ans,ans+c[r]-c[l]);
        ans=ans+c[r]-c[l];
        l++;
    }
    cout<<re;
    return 0;
    
}




























#include<iostream>
using namespace std;

int he[500005];
int q[500005];
int main(){
    int n,m;
    cin>>n>>m;
    he[0]=0;
    int a;
    for(int i=1;i<=n;i++){
        cin>>a;
        he[i]=he[i-1]+a;
    }
    int hd=0;
    int tl=0;
    q[tl++]=0;
    int ans=1e-7;
    for(int i=1;i<=n;i++){
        while(hd<tl&&q[hd]<i-m){
            hd++;
        }
        ans=max(ans,he[i]-he[q[hd]]);
        while(hd<tl&&he[q[tl-1]]>=he[i]){
            tl--;
        }
        q[tl++]=i;
    }
    cout<<ans;
    return 0;
    

}