#include<iostream>
using namespace std;
int main(){
    int n=0;
    
    long long sum=0;
    int a;
    while(scanf("%d",&a)!=EOF){
        sum+=a;
        n++;
    }
    int m=n-1;
    int k=1;
    int p=2;
    while(m>0){
        if(m%2==1){
            k*=p;
        }
        p*=p;
        m/=2;
    }
    cout<<sum*k;
    return 0;
}