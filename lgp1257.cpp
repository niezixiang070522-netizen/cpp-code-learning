#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
int n;
int map[10005][2];
int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>map[i][0]>>map[i][1];

    }
    double ans=114514191;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            ans=min(ans,double(sqrt((map[i][0]-map[j][0])*(map[i][0]-map[j][0])+(map[i][1]-map[j][1])*(map[i][1]-map[j][1]))));
        }
    }
    cout<<fixed<<setprecision(4)<<ans;
    return 0;
}
