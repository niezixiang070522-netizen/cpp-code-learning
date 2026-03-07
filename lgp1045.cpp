#include<iostream>
#include<cmath>
using namespace std;
void k(int a[],int b[]){
    int temp[505]={0};
    for(int i=0;i<505;i++){
        for(int j=0;j<505;j++){
            if(i+j<505){
                temp[i+j]+=a[i]*b[j];
            }
        }
    }
    int carry=0;
    for(int i=0;i<505;i++){
        temp[i]+=carry;
        
        
        carry=temp[i]/10;
        temp[i]%=10;
        
    }
    for(int i=0;i<505;i++){
        a[i]=temp[i];
    }
}
int main(){
    int n;
    cin>>n;
    cout<<(int)(n*log10(2)+1)<<endl;
    int ans[505]={0};
    ans[0]=1;
    int base[505]={0};
    base[0]=2;
    while(n>0){
        if(n%2==1){
            k(ans,base);
        }
        k(base,base);
        n/=2;
    }
    ans[0]--;
    for (int i = 0; i < 504; i++) {
        if (ans[i] < 0) { 
            ans[i] += 10;        
            ans[i + 1]--;     
        }
    }
    for(int i=9;i>=0;i--){
        for(int j=49;j>=0;j--){
            int o=i*50+j;
            cout<<ans[o];
        }
        cout<<endl;
    }
    return 0;

}