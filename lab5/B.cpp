#include<iostream>
#include<queue>

using namespace std;
int main(){
    priority_queue<int> pq;
    int n; cin >> n;
    for(int i=0; i<n; i++){
        int x; cin >> x;
        pq.push(x);
    }
    while(pq.size()>1){
        int f=pq.top();
        pq.pop();
        int s=pq.top();
        pq.pop();
        if (f!=s){
            pq.push(max(f,s)-min(f,s));
        }
    }
    if (pq.size()==0)cout<<'0';
    else{
        cout<<pq.top();
    }
}