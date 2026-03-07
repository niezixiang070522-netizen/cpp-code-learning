#include <iostream>
#include <string>
#include <vector>

using namespace std;

void solve() {
    string n_str;
    cin >> n_str;

    vector<string> round_numbers; // 用字符串存结果，避免计算

    // 遍历输入的字符串
    for (int i = 0; i < n_str.length(); i++) {
        // 如果当前位不是 '0'
        if (n_str[i] != '0') {
            // 构造一个圆数
            string temp = "";
            temp += n_str[i]; // 加上非零数字
            
            // 后面需要补几个零？ 字符串总长 - 当前位置 - 1
            for (int j = 0; j < n_str.length() - 1 - i; j++) {
                temp += '0';
            }
            round_numbers.push_back(temp);
        }
    }

    // 1. 输出个数
    cout << round_numbers.size() << endl;

    // 2. 输出每个圆数
    for (int i = 0; i < round_numbers.size(); i++) {
        cout << round_numbers[i] << (i == round_numbers.size() - 1 ? "" : " ");
    }
    cout << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}