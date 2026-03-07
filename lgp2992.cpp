#include<iostream>
using namespace std;
int k[5005]={0};
int main(){
    int n;
    int lin[5005]={0};
    cin>>n;
    char c;
    for(int i=1;i<=n;i++){
        cin>>c;
        if(c=='B') k[i]=0;
        else k[i]=1;
        lin[i]=k[i];
    }
    
    int ans1=100000000,ans2=0;
    for(int i=1;i<=n;i++){
        int cnt=0;
        int z=0;
        for(int i=1;i<=n;i++){
            lin[i]=k[i];
        }
        for(int j=1;j<=n-i+1;j++){
            if(lin[j]%2==0){
                lin[j]++;
                cnt++;
            }
            for(int p=1;p<=n;p++){
                lin[p]+=lin[p-1];
            }
        }
        for(int j=n-i+1;j<=n;j++){
            if(lin[j]%2==0) z=1;
        }
        if(z==0){
            if(cnt<ans1){
                ans1=cnt;
                ans2=i;
            }
        }
    }
    cout<<ans1<<" "<<ans2;
    return 0;
}