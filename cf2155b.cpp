#include<iostream>
#include<cstring>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int a,b;
        cin>>a>>b;
        if(a*a-b==1) {
            cout<<"NO"<<endl;
            continue;
        }
        else{
            cout<<"YES"<<endl;
            int k=a*a-b;
            int cnt=0;
            for(int j=0;j<a;j++){
                for(int p=0;p<a;p++){
                    if(cnt<k){
                        if(j==0){
                            if(p==0) cout<<"R";
                            else cout<<"L";
                        }
                        else{
                            cout<<"U";
                        }
                        cnt++;
                    }
                    else{
                        cout<<"D";
                    }
                }
                cout<<"\n";
            }
        }
    }
    return 0;
}