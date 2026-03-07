#include<iostream>
using namespace std;
int p[500005];
int main(){
    int t;
    cin>>t;
    int minn=500000;
    while(t--){
        int n;
        cin>>n;
        for(int i=1;i<=n;i++){
            cin>>p[i];
        }
        long long ans=1145141919810;
        for (int i = 1; i <=n; ) {
            int j = i;
    
            while (j + 1 <= n && p[j + 1] == p[i]) {
                j++;
            }
            ans = min(ans, (long long)(n-(j-i+1)) * p[i]); 
            i = j + 1;
            

        }
        cout<<ans<<endl;
    }
    return 0;
}