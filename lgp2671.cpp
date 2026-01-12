#include<iostream>
#include<vector>
using namespace std;
int a[100005];
int b[100005];
long long sumji[100005][2]={0};
long long sumou[100005][2]={0};
int n,m;
int cnt[100005]={0};
int main(){
    cin>>n>>m;
    int tmp;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        
    }
    for(int i=1;i<=n;i++){
        cin>>b[i];
        if(i%2==0){
            sumou[b[i]][0]++;
            sumou[b[i]][1]+=i;
            
        }
        if(i%2==1){
            sumji[b[i]][0]++;
            sumji[b[i]][1]+=i;
            
        }
    }
    long long sum=0;
    for(int i=1;i<=n;i++){
        if(i%2==0){
            sum+=((a[i]%10007*i)%10007*(sumou[b[i]][0]-1)%10007)%10007;
            sum+=(a[i]%10007*((sumou[b[i]][1]-i)%10007))%10007;
            sum%=10007;
        }
        if(i%2==1){
            sum+=((a[i]%10007*i)*(sumji[b[i]][0]-1)%10007)%10007;
            sum+=(a[i]%10007*((sumji[b[i]][1]-i)%10007))%10007;
            sum%=10007;
        }
        
    }
    cout<<sum;
    return 0;
    
}