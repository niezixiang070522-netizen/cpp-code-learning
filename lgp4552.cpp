#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
int n;
int maxn=0;
int c[100005]={0};

int main(){
    cin>>n;
    int a=0;
    int b=0;
    int maxn=-114514191;
    int minn=114514191;
    cin>>a;
    for(int i=2;i<=n;i++){
        
        cin>>b;
        c[i]=b-a;
        a=b;
    }
    long long p=0;
    long long q=0;
    for(int i=1;i<=n;i++){
        if(c[i]>0) p+=c[i];
        else q+=c[i];
    }
    long long k=max(abs(q),p);
    long long m=abs(p+q)+1;
    cout<<k<<endl<<m;
    return 0;
    
}
