#include<iostream>
using namespace std;
int p[100005];
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int l=0;
        int r=n-1;
        for(int i=0;i<n;i++){
            cin>>p[i];
        }
        for(int i=0;i<n;i++){
            if(i%2==0){
                if(p[l]<p[r]){
                    cout<<"L";
                    l++;
                }
                else{
                    cout<<"R";
                    r--;
                }
            }
            if(i%2==1){
                if(p[l]>p[r]){
                    cout<<"L";
                    l++;
                }
                else{
                    cout<<"R";
                    r--;
                }
            }
        }
        cout<<"\n";
    }
    return 0;
}