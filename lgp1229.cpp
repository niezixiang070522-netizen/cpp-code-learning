#include<iostream>
#include<cmath>
using namespace std;
char a[100010];
char b[100010];
int main(){
    cin>>a>>b;
    int ans=0;
    for(int i=0;a[i];i++){
        for(int j=1;b[j];j++){
            if(a[i]==b[j]&&a[i+1]==b[j-1]) ans++;
        }
    }
    cout<<pow(2,ans);
    return 0;
}