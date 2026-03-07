#include<iostream>
#include<cstring>
using namespace std;
int a[200005]={0};
int b[200005]={0};
int main(){
    int t;
    cin>>t;
    while(t--){
        string s1,s2;
        cin>>s1>>s2;
        int h1=0,h2=0;
        memset(a,0,sizeof(a));
        memset(b,0,sizeof(b));
        for(int i=0;i<s1.length();i++){
            if(i>=1&&s1[i]!=s1[i-1]) h1++;
            a[h1]++;
        }
        for(int i=0;i<s2.length();i++){
            if(i>=1&&s2[i]!=s2[i-1]) h2++;
            b[h2]++;
        }
        if(s1[0]!=s2[0]){
            cout<<"no"<<endl;
            continue;
        }
        if(h1!=h2){
            cout<<"no"<<endl;
            continue;
        }
        int z=0;
        int l=0;
        while(l<=h1){
            if(b[l]<a[l]||b[l]>a[l]*2){
                cout<<"no"<<endl;
                z=1;
                break;
            }
            l++;
        }
        if(!z){
            cout<<"yes"<<endl;
        }
    }
    return 0;
}