#include<iostream>
#include<cstring>
using namespace std;
long long a[200005]={0};
long long b[200005]={0};
int main(){
    int t;
    cin>>t;
    while (t--){
        string s;
        int n;
        cin>>n;
        cin>>s;
        memset(a,0,sizeof(a));
        memset(b,0,sizeof(b));
        if(s[0]=='a') a[0]++;
        else b[0]++;
        for(int i=1;i<n;i++){
            if(s[i]=='a'){
                a[i]=a[i-1]+1;
                b[i]=b[i-1];
            }
            else{
                a[i]=a[i-1];
                b[i]=b[i-1]+1;
            }
        }
        long long ansa=0;
        long long ansb=0;
        long long ca=0;
        long long cb=0;
        for(int i=0;i<n;i++){
            if(s[i]=='a') ca++;
            else cb++;
        }
        for(int i=0;i<n;i++){
            if(s[i]=='a') ansa+=min(b[i],cb-b[i]);
            else ansb+=min(a[i],ca-a[i]);
        }
        cout<<min(ansa,ansb)<<endl;
        
   }
   return 0;
}