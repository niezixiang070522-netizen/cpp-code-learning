#include<iostream>
#include<cstdio>
#include<string>
using namespace std;
char k[30][3];
string s;
int n;
void p(int x){
    for(int i=0;i<n;i++){
        if(k[i][0]==x){
            if(k[i][2]=='*'&&k[i][1]=='*'){
                return;
            }
            else if(k[i][1]=='*'){
                
                s+=k[i][2];
                p(k[i][2]);
            }
            else if(k[i][2]=='*'){
                s+=k[i][1];
                p(k[i][1]);
            }
            else{
                s+=k[i][1];
                p(k[i][1]);
                s+=k[i][2];
                p(k[i][2]);
            }
        }
    }
}
int main(){
    
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>k[i][0]>>k[i][1]>>k[i][2];

    }
    s=k[0][0];
    p(k[0][0]);

    cout<<s;
    return 0;
    

}
