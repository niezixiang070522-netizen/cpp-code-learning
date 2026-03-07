#include<iostream>
using namespace std;
int a;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        for(int i=1;i<=n;i++){
            cin>>a;
            if(k%2==1){
                if(a%2==1){
                    cout<<a+k<<" ";
                }
                else cout<<a<<" ";
            }
            else{
                long long x = a % (k + 1);
                cout << a + x * k << " ";
            }
        }
        cout<<"\n";
    }
    return 0;
}