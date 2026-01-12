#include<iostream>
using namespace std;
unsigned int n;
int main(){
    cin>>n;
    unsigned int a=n<<16;
    unsigned int b=n>>16;
    cout<<a+b;
    return 0;
}