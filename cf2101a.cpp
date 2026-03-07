#include<iostream>
using namespace std;
int dx[]={1,0,-1,0};
int dy[]={0,1,0,-1};
int a[1005][1005];
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int x=(n-1)/2;
        int y=(n-1)/2;
        a[x][y]=0;
        int cur=1;
        int k=0;
        int stsz=1;
        int mvct=0;
        while(cur<n*n){
            for(int i=0;i<stsz;i++){
                x+=dx[k];
                y+=dy[k];
                if (x >= 0 && x < n && y >= 0 && y < n) {
                    a[x][y] = cur;
                    cur++;
                }
            }
            
            k=(k+1)%4;
            mvct++;
            if(mvct==2){
                stsz++;
                mvct=0;
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << a[i][j] << " ";
            }
            cout << "\n";
        }
    }
    return 0;
}