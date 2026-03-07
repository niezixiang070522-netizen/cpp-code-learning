#include<iostream>
using namespace std;
int dui[1000005];
int n;
int op;
int head=0;
void swim(int k){
    while(k>1&&dui[k]<dui[k/2]){
        swap(dui[k],dui[k/2]);
        k/=2;
    }
}
// 假设 dui[] 是堆数组，heap_size 是堆大小
void sink(int k) {
    // 循环条件：只要 k 还有儿子，就可能需要下沉
    while (2 * k <= head) {
        
        // 1. 找出最强的儿子（假设是小顶堆）
        int stronger_child_idx = 2 * k; // 先假设左儿子最强

        // 检查右儿子是否存在，并且比左儿子更强
        if (2 * k + 1 <= head && dui[2 * k + 1] < dui[2 * k]) {
            stronger_child_idx = 2 * k + 1;
        }

        // 2. 比较并决策
        // 如果爹比最强的儿子还强，说明秩序恢复，可以停了
        if (dui[k] <= dui[stronger_child_idx]) {
            break;
        }

        // 3. 交换
        // 否则，和最强的儿子交换
        swap(dui[k], dui[stronger_child_idx]);

        // 4. 更新位置，准备下一轮下沉
        // 【关键】k 变成了刚才儿子的位置，继续往下检查
        k = stronger_child_idx; 
    }
}
void jr(int m){
    head++;
    dui[head]=m;
    swim(head);
}
void sd(){
    swap(dui[1],dui[head]);
    head--;
    sink(1);
}
int main(){
    cin>>n;
    int a;
    for(int i=0;i<n;i++){
        cin>>op;
        if(op==1){
            cin>>a;
            jr(a);
        }
        if(op==2){
            cout<<dui[1]<<endl;
        }
        if(op==3){
            sd();
        }
    }
    return 0;
}