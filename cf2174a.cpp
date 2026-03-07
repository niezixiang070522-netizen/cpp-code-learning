#include<iostream>
#include<cstring> // for memset
using namespace std;
int p[26];
string s; // 对应题目中的 t
string k; // 对应题目中的 s

int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        string ans="";
        cin>>s; // t
        cin>>k; // s

        memset(p, 0, sizeof(p)); // 修正：使用 sizeof(p)
        for(int j=0;j<s.length();j++){
            p[s[j]-'a']++;
        }
        for(int j=0;j<k.length();j++){
            p[k[j]-'a']--;
        }

        bool possible = true;
        for(int j=0;j<26;j++){
            if(p[j] < 0){
                possible = false;
                break;
            }
        }
        if(!possible){
            cout << "Impossible" << endl;
            continue; // 跳过当前测试用例
        }

        string extra = "";
        for(int j = 0; j < 26; j++){
            while(p[j] > 0){
                extra += (char)(j + 'a');
                p[j]--;
            }
        }

        int a=0,b=0;
        while(a<k.length()||b<extra.length()){
            if(a>=k.length()){
                ans+=extra[b];
                b++;
            }
            else if(b>=extra.length()){
                ans+=k[a];
                a++;
            }
            else{
                // 修正： tie-breaking logic. Prioritize s[i] when equal.
                if(k[a] <= extra[b]){
                    ans+=k[a];
                    a++;
                }
                else{
                    ans+=extra[b];
                    b++;
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0; // 修正：移到循环外部
}