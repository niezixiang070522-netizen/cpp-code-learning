#include<iostream>
#include<vector>

using namespace std;

vector<int>x;
vector<int>y;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        int maxn=0;
        x.clear();
        y.clear();
        int a;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                cin>>a;
                if(a>maxn){
                    maxn=a;
                    x.clear();
                    y.clear();
                    x.push_back(i);
                    y.push_back(j);
                }
                else if(a==maxn){
                    x.push_back(i);
                    y.push_back(j);
                }
            }
        }
        int w=0;
        for(int i=0;i<x.size();i++){
            int k=x[i];
            int z=0;
            int l;
            int ans=0;
            
            for(int j=0;j<x.size();j++){
                if(x[j]!=k){
                    if(z==0){
                        l=y[j];
                        z=1;
                    }
                    else if(l!=y[j]){
                        ans=1;
                        break;
                    }
                }
                
            }
            if(ans==0){
                cout<<maxn-1<<endl;
                w=1;
                break;    
            }
        }
        if(w==0){
            cout<<maxn<<endl;
        }
    }
    return 0;
}