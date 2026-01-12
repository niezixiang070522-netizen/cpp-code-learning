#include<iostream>
#include<vector>
using namespace std;
int m,n,temp;
int main(){
    vector<int>a;
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>temp;
        a.push_back(temp);
    }
    for(int i=0;i<m;i++){
        cin>>temp;
        cout<<a[temp-1]<<endl;
    }
    return 0;
}