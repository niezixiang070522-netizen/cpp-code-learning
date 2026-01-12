#include<stdio.h>
#include<math.h>
#include<string.h>
int process_backspace(char *str) {
    int len = strlen(str);
    int pos = 0;
    
    for(int i = 0; i < len; i++) {
        if(str[i] == '<') {
            if(pos > 0) pos--; // 退格，删除前一个字符
        } else {
            str[pos++] = str[i]; // 正常字符
        }
    }
    str[pos] = '\0'; // 添加字符串结束符
    return pos;
}

char input[10005][105]={0};
char output[10005][105]={0};
int m=0;
int n=0;
int main(){
    for(int i=0;i<10005;i++){
        fgets(input[i],100,stdin);
        if(input[i][0]=='E'&&input[i][1]=='O'&&input[i][2]=='F'){
            break;
        }
        m++;
    }
    for(int i=0;i<10005;i++){
        fgets(output[i],100,stdin);
        if(output[i][0]=='E'&&output[i][1]=='O'&&output[i][2]=='F'){
            break;
        }
        n++;
    }
    m=(m>n)?n:m;
    int t;
    scanf("%d",&t);
    int count=0;
    for(int i=0;i<=m-1;i++){
        process_backspace(output[i]);
        process_backspace(input[i]);
        int len1=strlen(input[i]);
        int len2=strlen(output[i]);
        int lenmin=(len1<len2)?len1:len2;
        for(int j=0;j<lenmin-1;j++){
            
            
            if(output[i][j]=='\n'||input[i][j]=='\n'){
                break;
            }
            if(input[i][j]==output[i][j]){
                count++;
            }
        }
    }
    int dpm=(double)count*60.0/t+0.5;
    printf("%d",dpm);
    return 0;
}