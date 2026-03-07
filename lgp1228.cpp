#include<iostream>
#include<cmath>
using namespace std;
int k;
int x,y;
int map[1500][1500];
void find(int x1,int y1,int x2,int y2,int m,int n,int k){
    if(k==2){
        if(x1==m||y1==n){
            cout<<x2<<" "<<y2<<" "<<"1"<<endl;
        }
        if(x2==m||y1==n){
            cout<<x1<<" "<<y2<<" "<<"2"<<endl;
        }
        if(x1==m||y2==n){
            cout<<x2<<" "<<y1<<" "<<"3"<<endl;
        }
        if(x2==m||y2==n){
            cout<<x1<<" "<<y1<<" "<<"4"<<endl;
        }
    }
    else{
        if((m-x1)<k/2&&(n-y1)<k/2){
            find()
        }
    }
}
int main(){
    cin>>k>>x>>y;

}