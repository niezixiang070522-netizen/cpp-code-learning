#include<iostream>
#include<queue>
using namespace std;
struct p{
    int a;
    int sum;
    int ci;
    bool operator>(const p& other) const {
        return sum > other.sum;
    }
};
priority_queue<p,vector<p>,greater<p>>q;
int k[10005];
int s[10005][3];
p ne;
int main(){
    int m,n;
    cin>>m>>n;
    int a,b,c;
    int l;
    
    
    
        for(int i=1;i<=m;i++){
            cin>>s[i][0]>>s[i][1]>>s[i][2];
            ne.a=i;
            ne.sum=s[i][0]+s[i][1]+s[i][2];
            ne.ci=1; 
            q.push(ne);

        }
        for(int i=0;i<n;i++){
            ne=q.top();
            cout<<ne.sum<<' ';
            a=ne.a;
            b=ne.ci;
            q.pop();
            b++;
            ne.sum=s[a][0]*b*b+s[a][1]*b+s[a][2];
            ne.ci=b;
            q.push(ne);
        }

    
    return 0;
    

}