#include<iostream>
#include<queue>

using namespace std;
int main(){
    priority_queue<int, vector<int>, greater<int>> pq;
    int n,x; cin >> n >>x;
    for(int i=0; i<n; i++){
        int a; cin>>a;
        pq.push(a);
    }
    long long  sum=0;
    int cnt=0;
    while(pq.top()<x && pq.size()>1){
        int first, second;
        first=pq.top();
        pq.pop();
        second=pq.top();
        pq.pop();
        long long  novi=first+2*second;
        pq.push(novi);
        cnt++;
    }
    if(pq.top()<x)cout<<"-1";
    else cout<<cnt;

}