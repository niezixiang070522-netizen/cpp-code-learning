#include<iostream>
#include<set>
using namespace std;
int n,a,l;
set<int>k;
int main(){
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>a>>l;
        if(a==1){
            if(k.find(l)!=k.end()) cout<<"Already Exist"<<endl;
            else k.insert(l);
        }
        else if (k.empty())
        cout<<"Empty"<<endl;
        else{
            set<int>::iterator i=k.lower_bound(l),j=i;
            if(j!=k.begin()) j--;
            if(i!=k.end()&&l-(*j)>(*i)-l) j=i;
            cout<<(*j)<<endl;
            k.erase(j);
        }
    }
    return 0;
}