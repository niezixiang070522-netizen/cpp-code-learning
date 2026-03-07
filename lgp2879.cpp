#include<iostream>
#include<set>
using namespace std;
int n,i,h,r;
int c[10005]={0};
set<pair<int,int>>s;
pair<int,int>k;
int main(){
    cin>>n>>i>>h>>r;
    int a,b;
    for(int i=0;i<n;i++){
        cin>>a>>b;
        s.insert({a,b});

    }
    set<pair<int,int>>::iterator it;
    it =s.begin();
    while(it!=s.end()){
        k=*it;
        a=k.first;
        b=k.second;
        if(a>b){
            c[a]+=1;
            c[b+1]-=1;
        }
        else{
            c[a+1]-=1;
            c[b]+=1;
        }
        it++;
    }
    for(int i=1;i<=n;i++){
        c[i]+=c[i-1];
        
        cout<<c[i]+h<<endl;
    }
    return 0;
}






