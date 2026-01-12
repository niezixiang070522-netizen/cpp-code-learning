#include<iostream>
using namespace std;

int a,b;
int t[610];
int main(){
    cin>>a>>b;
    int temp;
    for(int i=1;i<=a;i++){
        cin>>temp;
        t[temp]++;
        int sum=0;
        for(int j=600;j>=0;j--){
            sum+=t[j];
        
        if(sum>=max(1,i*b/100)){
            cout<<j<<' ';
            break;
        }
    }
    }
    return 0;
}