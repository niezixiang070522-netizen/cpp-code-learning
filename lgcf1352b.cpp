#include<iostream>
using namespace std;
int n;
int main(){
    cin>>n;
    int a,b;
    for(int i=0;i<n;i++){
        cin>>a>>b;
        if(a%2==0){
            if(a/2<b) cout<<"no"<<endl;
            else{
                cout<<"yes"<<endl;
                for(int i=0;i<b-1;i++){
                    cout<<"2"<<' ';
                    cout<<a-2*(n-1)<<endl;
                }
            }
        }
        else{
            if(b%2==0) cout<<"no"<<endl;
            else{
                cout<<"yes"<<endl;
                for(int i=0;i<b;i++){
                    cout<<"1"<<" ";
                }
                cout<<a-b+1<<endl;
            }
        }
    }
    return 0;
}