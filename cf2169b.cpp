#include<iostream>
#include<cstring>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    for(int i=0;i<n;i++){
        cin>>s;
        int k=0;
        for(int j=0;j<s.length();j++){
            if(s[j]=='>'&&j<s.length()-1&&s[j+1]=='<'){
                cout<<"-1"<<endl;
                k=1;
                break;
            }
            else if(s[j]=='*'){
                if(j>0&&(s[j-1]=='>'||s[j-1]=='*')){
                    cout<<"-1"<<endl;
                    k=1;
                    break;
                }
                else if(j<s.length()-1&&(s[j+1]=='<'||s[j+1]=='*')){
                    cout<<"-1"<<endl;
                    k=1;
                    break;
                }
            }
            }
            if(k==0){
                int a=0;
                int b=0;
                int l=0;
                int r=s.length()-1;
                while(s[l]!='>'&&l<s.length()){
                    a++;
                    l++;
                }
                while(s[r]!='<'&&r>=0){
                    b++;
                    r--;
                }
                cout<<max(a,b)<<endl;
            }
        
    }
    return 0;
}