#include<iostream>
#include<set>
using namespace std;
set<int>s;
int n;
void g(int n,int k){
    if(n==0){
        s.insert(k);
    }
    else{
        for(int r=n;r>=1;r--){
            g(n-r,r*(n-r)+k);
        }
    }
}
int main(){
    cin>>n;
    g(n,0);
    cout<<s.size();
    return 0;
}