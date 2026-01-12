#include<stdio.h>
#include<string.h>
#include<stdio.h>
char ting[10000]={'\0'};
char zhong[10000]={'\0'};
int com;
char ch[1000]={'\0'};
char chuan[100000]={'\0'};
int main(){
    int n;
    scanf("%d",&n);
    scanf("%s",ting);
    for(int i=0;i<n;i++){
        scanf("%d",&com);
        if(com==1){
            scanf("%s",ch);
            strcat(ting,ch);
            printf("%s\n",ting);
        }
        if(com==2){
            int a,b;int k=strlen(ting);
            scanf("%d %d",&a,&b);
            int len=strlen(ting);
            if(a < 0) a = 0;
            if(a >= len){
            ting[0] = '\0';
            } else {
    
            if(b < 0) b = 0;
            if(a + b > len){
            b = len - a;
        }
    }
            for(int i=0;i<b;i++){
                
                zhong[i]=ting[i+a];
            }
            
                for(int j=0;j<k;j++){
                    ting[j]='\0';
                }
                strcpy(ting,zhong);
                memset(zhong,0,sizeof(zhong));
            
            printf("%s\n",ting);
        }
        if(com==3){
            int m;
            scanf("%d %s",&m,zhong);
            int y=strlen(zhong);
            for(int j=strlen(ting);j>=m;j--){
                ting[j+y]=ting[j];
                
            }
            for(int p=0;p<y;p++){
                ting[m+p]=zhong[p];
            }
            for(int q=0;q<=y;q++){
                    zhong[q]='\0';
                }
            printf("%s\n",ting);
        }
                else if(com == 4){
            // 操作4：查找子串
            scanf("%s", chuan);
            int len_ting = strlen(ting);
            int len_chuan = strlen(chuan);
            int found = -1;
            
            // 只有当子串长度不超过原字符串时才查找
            if(len_chuan <=len_ting){
                for(int j = 0; j <= len_ting - len_chuan; j++){
                    int match = 1;
                    for(int k = 0; k < len_chuan; k++){
                        if(ting[j + k] != chuan[k]){
                            match = 0;
                            break;
                        }
                    }
                    if(match == 1){
                        found = j;
                        break;  // 只找第一个匹配
                    }
                }
            }
            printf("%d\n", found);
        }
    }
    return 0;
}