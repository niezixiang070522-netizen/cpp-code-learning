#include<iostream>
using namespace std;
int n;
int p[100005];
int main(){
    cin>>n;
    int k;
    long long a,b;

    for(int i=0;i<n;i++){
        cin>>k;
        cin>>b;
        int cnt=2;
        p[1]=1;
        for(int j=2;j<=k;j++){
            a=b;
            cin>>b;
            if((b-a)==j){
                p[j]=cnt;
                cnt++;
            }
            else{
                p[j]=p[j-b+a];
            }
        }
        for(int j=1;j<=k;j++){
            cout<<p[j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}