#include<iostream>
#include<algorithm>
using namespace std;
struct p {
    int l;
    int r;
    int a;
}q[100005];

int cmp(p x,p y){
    if(x.a!=y.a)
    return x.a<y.a;
    else return x.l<y.l;

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin>>t;
    
    while(t--){
        
        int n,k;
        cin>>n>>k;
        for(int i=1;i<=n;i++){
            cin>>q[i].l>>q[i].r>>q[i].a;
        }
        sort(q+1,q+n+1,cmp);
        
        for(int i=1;i<=n;i++){
            if(k>=q[i].l&&k<=q[i].r&&k<q[i].a){
                k=q[i].a;
            }
        }
        cout<<k<<endl;
    }
    return 0;
}