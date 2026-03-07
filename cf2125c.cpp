#include<iostream>
using namespace std;
long long a,b;
long long k(int t){
    return b/t-(a-1)/t;
}
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a>>b;
       
        cout<<b-a+1-k(2)-k(3)-k(5)-k(7)+k(6)+k(10)+k(14)+k(15)+k(21)+k(35)-k(30)-k(42)-k(70)-k(105)+k(210)<<endl;
    }
    return 0;
}


