#include<iostream>
using namespace std;
int n,m;
int map[505][505]={0};
int q[505][505]={0};
int sum[505];
int r,t;
int a,b;
int main(){
    cin>>n>>m;
    cin>>a>>b;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>map[i][j];
            q[i][j]=q[i][j-1]+map[i][j];
        }
    }
    long long sum=0;
    for(int i=1;i<=n;i++){
        sum+=q[i][m];
    }
    int l=0;
    int r=sum;

    while(l<r){
        int cnt=0;
        int mid=(l+r)/2;
        for(int i=1;i<=n;i++){
            int k=0;
            //要怎么实现不断的判断是否可以切满b次，在这里帮我修改一下
        }
    }
    

}













































#include <iostream>
#include <vector>

using namespace std;

int R, C, A, B;
int grid[505][505];
int pref[505][505]; // 二维前缀和数组

// 计算子矩形和的辅助函数
int getSum(int r1, int c1, int r2, int c2) {
    return pref[r2][c2] - pref[r1-1][c2] - pref[r2][c1-1] + pref[r1-1][c1-1];
}

// 核心检查函数：验证是否每一块都能 >= x
bool check(int x) {
    int strips = 0; // 记录成功切出的横条数
    int last_row = 0; // 上一条横切线的位置

    // 遍历每一行，尝试作为当前横条的下边界
    for (int r = 1; r <= R; r++) {
        int blocks = 0; // 当前横条里切出的竖块数
        int last_col = 0; // 上一条竖切线的位置

        // 遍历每一列，尝试切竖块
        for (int c = 1; c <= C; c++) {
            // 计算当前这个小块的和
            // 范围是：行(last_row+1 ~ r)，列(last_col+1 ~ c)
            int sum = getSum(last_row + 1, last_col + 1, r, c);
            
            // 如果够了 x，就切一刀
            if (sum >= x) {
                blocks++;
                last_col = c; // 更新竖切线
            }
        }

        // 如果这一条大横带能切出 B 块，说明这条横带合格了
        if (blocks >= B) {
            strips++;
            last_row = r; // 更新横切线，开始下一条带
        }
    }

    // 如果能切出至少 A 条带，说明方案可行
    return strips >= A;
}

int main() {
    // 1. 输入
    cin >> R >> C >> A >> B;
    for (int i = 1; i <= R; i++) {
        for (int j = 1; j <= C; j++) {
            cin >> grid[i][j];
        }
    }

    // 2. 预处理二维前缀和
    for (int i = 1; i <= R; i++) {
        for (int j = 1; j <= C; j++) {
            pref[i][j] = grid[i][j] 
                       + pref[i-1][j] 
                       + pref[i][j-1] 
                       - pref[i-1][j-1];
        }
    }

    // 3. 二分答案
    // 答案范围：0 到 总和
    int left = 0, right = pref[R][C];
    int ans = 0;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (check(mid)) {
            ans = mid;      // mid 可行，尝试更大的
            left = mid + 1;
        } else {
            right = mid - 1; // mid 太大了，尝试小的
        }
    }

    cout << ans << endl;
    return 0;
}