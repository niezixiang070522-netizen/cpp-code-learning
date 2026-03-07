#include<iostream>
#include<algorithm>
using namespace std;
int n;
double a[100005];
double b[100005];
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    double ans=0;
    int pa=n+1;
    int pb=n+1;
    double ansa=0, ansb=0;
    int cnt=0;
    int z=0;
    while(!z){
        while(ansa>=ansb){
            if(pb==1) {
                z=1;
                break;
            }
            pb--;
            ansb+=(b[pb]-1);
            ansa--;
            ans=max(ans,min(ansa,ansb));
            
        }
        while(ansb>ansa){
            if(pa==1) {
                z=1;
                break;

            }
            pa--;
            ansa+=(a[pa]-1);
            ansb--;
            ans=max(ans,min(ansa,ansb));
            
        }
        
        
    }
    printf("%.4lf\n", ans);
    return 0;
    
}