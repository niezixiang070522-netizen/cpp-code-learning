#include<iostream>
using namespace std;
int n;
int main(){
    cin>>n;
    int a,b;
    
    for(int i=0;i<n;i++){
        cin>>a>>b;
        for(int i=0;i<n;i++){
            if(b*i>=a){
                cout<<b*i-a;
                break;
            }
        }
    }
    return 0;
}








#include<iostream>

using namespace std;

void solve() {
    int a, b;
    cin >> a >> b;

    // 如果 a 已经能被 b 整除
    if (a % b == 0) {
        cout << 0 << endl;
        return;
    }

    // 计算余数
    int rem = a % b;
    // 需要补上的数
    int needed = b - rem;

    cout << needed << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t; // 测试数据的组数
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}