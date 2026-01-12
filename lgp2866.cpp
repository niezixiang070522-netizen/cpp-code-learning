#include<iostream>
#include<stack>

using namespace std;
stack<int>s;
int n;
int main(){
    cin>>n;
    int a;
    long long ans=0;
    int k=0;
    for(int i=0;i<n;i++){
        cin>>a;
        if(s.empty()){
            s.push(a);
            k++;
        }
        else{
            while(!s.empty()&&s.top()<=a){
                s.pop();
                k--;
            }
            ans+=k;
            s.push(a);
            k++;
        }
    }
    cout<<ans;
    return 0;
}