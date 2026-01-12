






#include <stdio.h>

int main(void)
{
    int num;
    int even_count = 0, odd_count = 0;
    int even_sum = 0, odd_sum = 0;
    
    printf("请输入整数（输入0结束）：\n");
    
    while (1)
    {
        scanf("%d", &num);
        
        if (num == 0)
        {
            break;  // 输入0时退出循环
        }
        
        if (num % 2 == 0)  // 判断是否为偶数
        {
            even_count++;
            even_sum += num;
        }
        else  // 奇数
        {
            odd_count++;
            odd_sum += num;
        }
    }
    
    // 输出结果
    printf("\n统计结果：\n");
    
    if (even_count > 0)
    {
        printf("偶数个数：%d，平均值：%.2f\n", 
               even_count, (float)even_sum / even_count);
    }
    else
    {
        printf("偶数个数：0，无平均值\n");
    }
    
    if (odd_count > 0)
    {
        printf("奇数个数：%d，平均值：%.2f\n", 
               odd_count, (float)odd_sum / odd_count);
    }
    else
    {
        printf("奇数个数：0，无平均值\n");
    }
    
    return 0;
}