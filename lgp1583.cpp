#include<iostream>
#include<algorithm>
using namespace std;
int n,k;
struct p{
    int num;
    int c;
}b[20005];
bool cmp(p x,p y){
    if(x.c!=y.c) return x.c>y.c;
    else return x.num<y.num;
}
int main(){
    cin>>n>>k;
    int a[11];
    for(int i=1;i<=10;i++){
        cin>>a[i];
    }
    a[0]=a[10];
    for(int i=1;i<=n;i++){
        cin>>b[i].c;
        b[i].num=i;
    }
    sort(b+1,b+1+n,cmp);
    for(int i=1;i<=n;i++){
        b[i].c+=a[i%10];
        
    }
    sort(b+1,b+n+1,cmp);
    for(int i=1;i<=k;i++){
        cout<<b[i].num<<" ";
    }
    return 0;

}