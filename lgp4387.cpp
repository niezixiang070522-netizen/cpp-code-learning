#include<cstdio>
#include<stack>
#include<iostream>
using namespace std;
stack<int >s;
int a[100005];
int b[100005];
int main(){
    int n;
    cin>>n;
    while(n--){
        while(!s.empty()) s.pop();
        int m;
        cin>>m;
        for(int i=0;i<m;i++){
            cin>>a[i];
        }
        for(int i=0;i<m;i++){
            cin>>b[i];
        }
        int l=0;
        
        for(int i=0;i<m;i++){
            s.push(a[i]);
            
            while(!s.empty()&&s.top()==b[l]){
                s.pop();
                l++;
                
            }
        }
        if(s.empty()&&l==m) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
        
    }
    return 0;
}