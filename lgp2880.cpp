#include<bits/stdc++.h>
using namespace std;
#define maxn 50005
#define logn 20
int m,n;
int a[50005];
int maxst[maxn][logn];
int minst[maxn][logn];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int h;
        cin>>h;
        maxst[i][0]=h;
        minst[i][0]=h;
    }
    for(int j=1;j<logn;j++){
        for(int i=1;i<=n-(1<<j)+1;i++){
            maxst[i][j]=max(maxst[i][j-1],maxst[i+(1<<(j-1))][j-1]);
            minst[i][j]=min(minst[i][j-1],minst[i+(1<<(j-1))][j-1]);
        }
    }
    for(int k=0;k<m;k++){
        int l,r;
        cin>>l>>r;
        
        

        
        int len = r - l + 1;
        
        int s = log2(len);

        
        int right_start = r - (1 << s) + 1;

        int query_max = max(maxst[l][s], maxst[right_start][s]);
        int query_min = min(minst[l][s], minst[right_start][s]);

        cout << query_max - query_min << "\n";
    }
    return 0;
}