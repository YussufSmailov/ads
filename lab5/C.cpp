#include<iostream>
#include<queue>

using namespace std;
int main(){
    priority_queue<long long> pq;
    int n,x; cin >> n >>x;
    for(int i=0; i<n; i++){
        int a; cin>>a;
        pq.push(a);
    }
    long long sum=0;
    while(x!=0){
        long long int temp=pq.top();
        pq.pop();
        sum+=temp;
        temp--;
        pq.push(temp);
        x--;
    }
    cout<<sum;
    return 0;
}