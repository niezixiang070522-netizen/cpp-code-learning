#include<iostream>
using namespace std;
int n,m;
int road[100005]={0};
int k[100005]={0};
int main(){
    cin>>n>>m;
    int a,b;
    cin>>a;
    for(int i=1;i<m;i++){
        cin>>b;
        
        if(a>b){
            road[b]++;
            road[a]--;
        }
        else{
            road[a]++;
            road[b]--;
        }
        a=b;
    }
    for(int i=1;i<=n-1;i++){
        k[i]=k[i-1]+road[i];
    }
    long long ans=0;
    int c;
    for(int i=1;i<=n-1;i++){
        cin>>a>>b>>c;
        ans+=min((long long)a*k[i],(long long)b*k[i]+c);
    }
    cout<<ans;
    return 0;
}