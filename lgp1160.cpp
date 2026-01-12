#include<iostream>
#include<cstdio>
#include<list>
using namespace std;
list<int >l;
int main(){
    int n;
    scanf("%d",&n);
    int a,b;
    l.push_front(1);
    list<int>::iterator it;
    list<int>::iterator k;
    for(int i=2;i<=n;i++){
        scanf("%d%d",&a,&b);
        for(it=l.begin();it!=l.end();it++){
            if(*it==a){
                if(b){
                    if(it!=--l.end()){
                    it++;
                    l.insert(it,i);
                    
                    break;
                    }
                    else{
                        l.push_back(i);
                        break;
                    }
                }
                else{
                    l.insert(it,i);
                    break;
                }
            }
        }
    }
    int m;
    scanf("%d",&m);
    for(int i=0;i<m;i++){
        scanf("%d",&a);
        for(it=l.begin();it!=l.end();it++){
            
            if(*it==a){
                k=it;
                l.erase(k);
                break;
            }
        }
    }
     for(it=l.begin();it!=l.end();it++){
        printf("%d ",*it);
     }
     return 0;
}