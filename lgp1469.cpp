#include<iostream>
#include<cstring>
#include<cmath>
#include<algorithm>
#include<stack>

using namespace std;

stack<int>s;
int main(){
    int n;
    cin>>n;
    int k;
    for(int i=0;i<n;i++){
        scanf("%d",&k);
        if(s.empty()){
            s.push(k);
        }
        else{
            if(s.top()==k) s.pop();
            else s.push(k);
        }
    }
    cout<<s.top();
    
    return 0;
}