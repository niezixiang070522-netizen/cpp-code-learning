#include<stack>
#include<iostream>
#include<cstdio>
#include<string.h>
using namespace std;
stack<char>s;
char c;
int main(){
    while((c=getchar())!='@'){
        if(s.empty()){
            if(c==')'){
            s.push(c);
            continue;
            }
        }
        if(c=='('){
            s.push(c);
        }
        else if(c==')'){
            if(s.top()=='('){
                s.pop();
            }
            else{
                s.push(c);
            }
        }
    }
    if(s.empty()) printf("YES");
    else printf("NO");
    return 0;
}