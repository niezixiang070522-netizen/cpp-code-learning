#include<iostream>
using namespace std;
int st[250005];int n;
int main(){
    cin>>n;
    int a,b;
    int top=0;
    int cnt=0;
    for(int i=0;i<n;i++){
        cin>>a>>b;
        if(top==0){
            top++;
            st[top]=b;
            cnt++;
        }
        else{
            if(b>st[top]){
                top++;
                st[top]=b;
                cnt++;
            }
            else if(b<=st[top]){
                while(b<st[top]){
                    top--;
                }
                if(st[top]<b){
                    top++;
                    cnt++;
                    st[top]=b;
                }
            }
        }
    }
    cout<<cnt;
    return 0;
}


#include<iostream>
using namespace std;

int st[250005]; 
int n;

int main(){
    ios::sync_with_stdio(false); // 提速
    cin.tie(0);

    cin >> n;
    int a, b;
    int top = 0;
    int cnt = 0;

    for(int i = 0; i < n; i++){
        cin >> a >> b; // a是宽度（通常这题用不到），b是高度
        
        // 1. 维护单调栈：如果栈里有比当前 b 高的，说明那些高的海报断了，出栈
        // 注意：要保证 top > 0，防止越界
        while(top > 0 && st[top] > b){
            top--;
        }

        // 2. 检查是否需要新海报
        // 如果栈空了，或者栈顶的高度比 b 矮，说明 b 是一张新的海报
        if(top == 0 || st[top] < b){
            top++;
            st[top] = b;
            cnt++;
        }
        // 3. 如果 st[top] == b，说明高度一样，共用一张海报，什么都不用做
    }

    cout << cnt;
    return 0;
}