#include<iostream>
#include<map>
#include<vector>
using namespace std;
int n;
vector<int>p[50005];
map<int,int>m;
int d[50005];
int main(){
    int a,b;
    cin>>n;
    int cnt=1;
    for(int i=1;i<=n;i++){
        cin>>a>>b;
        if(!m.count(b)){
            
            m[b]=cnt;
            p[cnt].push_back(a);
            cnt++;
            
        }
        else{
            p[m[b]].push_back(a);
        }
    }
}






























#include<iostream>
#include<set>
#include<map>
using namespace std;
int n;
struct q{
    int x;
    int w;
};
q r[50005]; 
int d[50005]={0};
set<int>s;
map<int,int>m;
bool cmp(const q& a, const q& b) {
    return a.x < b.x;
}
int main(){
    int a,b;
    cin>>n;
    int count=0;
    for(int i=0;i<n;i++){
        cin>>r[i].x>>r[i].w;
        s.insert(b);
        if(!m.count(b)){
            m[b]=count;
            count++;
        }
    }
    int ans=114514191;
    sort(r, r + n, cmp);
    int k=s.size();
    int cnt=0;
    int l=0,y=-1;
    for(int i=0;i<n;i++){
        if(cnt<k){
            y++;
            if(!d[y]){
                cnt++;
                d[m[r[i].w]]++;
            }
        }
        else{
            ans=min(y-l,ans);
            l++;
            d[m[r[i].w]]--;
            if(d[m[r[i].w]]==0) cnt--;
        }
    }
    cout<<ans;
    return 0;
}