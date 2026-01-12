#include<iostream>
using namespace std;
int fa[5010];
int find(int x){
    while(x!=fa[x]){
        x=fa[x];
    }
    return x;

}
int main(){
    int a,b,c;
    cin>>a>>b>>c;
    int m,n;
    for(int i=1;i<=a;i++){
        
        fa[i]=i;
    }
    for(int i=0;i<b;i++){
        cin>>m>>n;
        if(find(m)!=find(n)) fa[find(m)]=find(n);
    }
    for(int i=0;i<c;i++){
        cin>>m>>n;
        if(find(m)==find(n)) printf("Yes\n");
        else printf("No\n");
    }
    return 0;
}