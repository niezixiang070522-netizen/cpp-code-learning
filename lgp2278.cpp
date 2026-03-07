#include<iostream>
#include<queue>
#include<vector>
using namespace std;

struct p {
    int id;
    int arrival_time;
    int exec_time;
    int priority;
    
    
    bool operator<(const p& other) const {
        if (priority != other.priority) {
            return priority < other.priority;
        }
        return arrival_time > other.arrival_time;
    }
};
int main(){
    int a,b,c,d;
    vector<p>data;
    while(cin>>a>>b>>c>>d){
        data.push_back({a,b,c,d});
    }
    priority_queue<p>q;
    int cnt=0;
    int t=1;
    while(cnt<data.size()||!q.empty()){
        if(q.empty()){
            t=data[cnt].arrival_time;
            cout<<data[cnt].id<<" "<<t<<endl;
            cnt++;
            
        }
        
        while(data[cnt].arrival_time<=t){
                q.push(data[cnt]);
                cnt++;
                
            }
        p current_proc = q.top();
        q.pop();
        int rd;
        
    }
    return 0;
}