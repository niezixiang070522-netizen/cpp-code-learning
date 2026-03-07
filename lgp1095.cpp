#include<iostream>
using namespace std;
int dp[300005];
int q[300005];
int g[300005];
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    int sum=0;
    int t=0;
    while(a-10>=0){
        a-=10;
        
        sum+=60;
        t+=1;
        
        if(b<=0&&c>=0){
            cout<<"yes"<<endl;
            cout<<t<<endl;
            return 0;
        }
        if(c==0){
            cout<<"no"<<endl;
            cout<<sum<<endl;
            return 0;
        }
        
    }
    dp[t]=sum;
    q[t]=a;
    for(int i=t;i<=c;i++){
        int se;
        if((10-q[t])%4==0) se=(10-q[t])/4+1;
        else se=(10-q[t])/4+1+1;
        if(b>sum&&(b-sum)<=se*17&&(c-i)>se){
            cout<<"yes"<<endl;
            if((b-sum)%17==0){
                cout<<t+(b-sum)/17;
                return 0;
            }
            else{
                cout<<t+(b-sum)/17+1;
                return 0;
            }
        }
        if(c-i<=se){
            cout<<"no"<<endl;
            cout<<(c-i)*17+dp[i];
            return 0;
        }

        
    }
}