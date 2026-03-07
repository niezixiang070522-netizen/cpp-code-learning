#include<iostream>
#include<vector>
using namespace std;
int num[1005];
int vis[1005]={0};
long long c;int n;
long long ans=0;
vector<long long >num1,num2;
void find(int begin,int end,long long sum,vector<long long>&a){
    if(sum>c){
        return ;
    }
    if(begin>end){
        a.push_back(sum);
        return ;
    }
    find(begin+1,end,sum+num[begin],a);
    find(begin+1,end,sum,a);
}
int main(){
    
    
    cin>>n>>c;
    for(int i=0;i<n;i++){
        cin>>num[i];

    }
    int mid=n/2;
    find(0,mid-1,0,num1);
    find(mid,n-1,0,num2);
    sort(num2.begin(),num2.end());
    for(long long s1:num1){
        long long rc=c-s1;
        auto it=upper_bound(num2.begin(),num2.end(),rc);
        if(it!=num2.begin()){
            it--;
            ans=max(ans,s1+*it);

        }
        else{
            ans=max(ans,s1);
        }
    }
    cout<<ans;
    return 0;
}