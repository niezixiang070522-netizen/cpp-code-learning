
#include<string.h>
#include<studio.h>
using namespace std;

int main()
{
    string s1,s2;
    int a1[1000],a2[1000],a3[1001]={0};
    getline(cin,s1);
    getline(cin,s2);
    for(int i=0;i<s1.size();i++){
        a1[s1.size()-i-1]=s1[i]-'0';

    }


}