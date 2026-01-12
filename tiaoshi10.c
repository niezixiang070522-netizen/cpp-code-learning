#include <stdio.h>
#include <string.h>

char p[1005];

int main() {
    int n;
    scanf("%d", &n);
    getchar();  // 吸收换行符
    printf("%d nya\n", n);  // 根据你的代码，这里输出n和nya，然后换行
    
    while (n--) {
        fgets(p, sizeof(p), stdin);
        
        // 去除换行符
        p[strcspn(p, "\n")] = '\0';
        
        int k = strlen(p);
        int zhi = 0;
        
        // 检查是否包含"nya"，不区分大小写
        for (int i = 0; i <= k - 3; i++) {
            if ((p[i] == 'n' || p[i] == 'N') &&
                (p[i + 1] == 'y' || p[i + 1] == 'Y') &&
                (p[i + 2] == 'a' || p[i + 2] == 'A')) {
                zhi = 1;
                break;
            }
        }
        
        if (zhi) {
            printf("%s\n", p);
        } else {
            printf("%s nya\n", p);
        }
    }
    
    return 0;
}