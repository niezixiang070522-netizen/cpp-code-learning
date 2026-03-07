#include<iostream>
#include<map>
using namespace std;
map<int,int>m;
int a[200005];
int b[200005];
int main(){
    int t;
    cin>>t;
    
    while(t--){
        int k,n;
        cin>>n>>k;
        int z=0;
        m.clear();
        for(int i=1;i<=n;i++){
            cin>>a[i];
            a[i]%=k;
        }
        for(int i=1;i<=n;i++){
            cin>>b[i];
            b[i]%=k;
            m[b[i]]++;
        }
        for(int i=1;i<=n;i++){
            if(m[a[i]]>0){
                m[a[i]]--;
            }
            else if(m[k-a[i]]>0){
                m[k-a[i]]--;
            }
            else{
                cout<<"no"<<endl;
                z=1;
                break;
            }
        }
        if(z==0){
            cout<<"yes"<<endl;
        }
    }
    return 0;
}