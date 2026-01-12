#include<iostream>
#include<algorithm>
#include<set>
#include<unordered_set>
using namespace std;
long long n;
std::unordered_set<long long>hang;
std::unordered_set<long long>lie;
int main(){
    long long m;
    cin>>n>>m;
    long long a,b;
    for(int i=0;i<m;i++){
        cin>>a>>b;
        hang.insert(a);
        lie.insert(b);
    }
    long long ans=(hang.size()+lie.size())*n-hang.size()*lie.size();
    cout<<ans;
    return 0;
}