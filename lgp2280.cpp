#include<iostream>
using namespace std;
int n;
int map[5005][5005]={0};
int vl[5005][5005]={0};
int m;
int main(){
    cin>>n>>m;
    int x,y,v;
    for(int i=0;i<n;i++){
        cin>>x>>y>>v;
        x++;
        y++;
        int x1 = max(1, x - m + 1);
        int y1 = max(1, y - m + 1);
        int x2 = x;
        int y2 = y;
        map[x1][y1] += v;
        map[x2 + 1][y1] -= v;
        map[x1][y2 + 1] -= v;
        map[x2 + 1][y2 + 1] += v;
    }
    int maxn=1;
    for(int i=1;i<=5000;i++){
        for(int j=1;j<=5000;j++){
            map[i][j]+=map[i][j-1]+map[i-1][j]-map[i-1][j-1];
            maxn=max(map[i][j],maxn);
        }
    }
    cout<<maxn;
    return 0;
}