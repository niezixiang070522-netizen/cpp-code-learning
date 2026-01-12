#include<iostream>
#include<cstdio>
#include<string>
#include<stack>
using namespace std;
stack < char > s;
int num;
char p(char a){
    if(a==')')return '(';
    if(a=='}')return '{';
    if(a==']')return '[';
    return '\0';
}
int main(){
    cin>>num;
    while(!s.empty()) s.pop();
    string a;
    getline(cin,a);
    while(num--){
    while(!s.empty()) s.pop();
    getline(cin,a);
    for(int i=0;i<a.size();i++){
        
        if(s.empty()){
            s.push(a[i]);
            continue;
        }
        else{
            if(p(a[i])==s.top()){
                s.pop();
            }
            else s.push(a[i]);
        }
        
            
        }
        if(s.empty()) printf("YES\n");
        else{
            printf("NO\n");
    }
}
    return 0;
    
}