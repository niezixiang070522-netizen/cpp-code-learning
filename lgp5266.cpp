#include<iostream>
#include<map>
#include<cstring>
using namespace std;
map<string,int>k;

int main(){
    int n;
    cin>>n;
    int p;
    string a;
    int b;
    while(n--){
        cin>>p;
        if(p==1){
            cin>>a>>b;
            k[a]=b;
            cout<<"OK"<<endl;
        }
        else if(p==2){
            cin>>a;
            if(k.find(a)!=k.end()) cout<<k[a]<<endl;
            else cout<<"Not found"<<endl;
        }
        else if(p==3){
            cin>>a;
            if(k.find(a)!=k.end()){
                k.erase(k.find(a));
                cout<<"Deleted successfully"<<endl;

            }
            else cout<<"Not found"<<endl;
        }

        else{
            cout<<k.size()<<endl;
        }
        
    }
    return 0;

}