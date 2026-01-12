#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
int n;

int m=200005;
int sign[20010]={0};
vector<int>a[20010];
void p(int x){
    for(int i=1;i<=n;i++){
        int sum=0;
        for(int j=0,sz=a[i].size();j<sz;j++){
            if(sign[a[i][j]]){
                m=min(m,sum+1);
            }
            else{
                sign[a[i][j]]=1;
                sum++;
                p(a[i][j]);
                sign[a[i][j]]=0;
                sum--;
            }
        }
    }
}
int main(){
    cin>>n;
    int f;
    for(int i=1;i<=n;i++){
        cin>>f;
        a[f].push_back(i);
    }
    for(int i=1;i<=n;i++){
        p(i);
    }
    cout<<m;
    return 0;
}