#include<iostream>
using namespace std;
int n,m;
int p[1000005];
int q[1000005];
int main(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>p[i];
    }
    int hd=0;
    int tl=0;
    for(int i=1;i<=n;i++){
        while(hd<tl&&q[hd]+m<=i){
            hd++;
        }
        while(hd<tl&&p[q[tl-1]]>p[i]){
            tl--;
        }
        q[tl]=i;
        tl++;
        if(i>=m)
        cout<<p[q[hd]]<<" ";

    }
    cout<<"\n";
    hd=tl=0;
    for(int i=1;i<=n;i++){
        while(hd<tl&&q[hd]+m<=i){
            hd++;
        }
        while(hd<tl&&p[q[tl-1]]<p[i]){
            tl--;
        }
        q[tl]=i;
        tl++;
        if(i>=m)
        cout<<p[q[hd]]<<" ";

    }
}