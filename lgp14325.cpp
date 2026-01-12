#include<iostream>
#include<cstdio>
#include<stack>
#include<string>
using namespace std;
stack<string>s;
int n;
int main(){
    cin>>n;
    string ch;
    getline(cin, ch);
    while(n--){
        getline(cin,ch);
        if(ch=="READ") {
            cout<<s.top()<<endl;
            s.pop();

        }
        else s.push(ch);
    }
    
    return 0;

}
