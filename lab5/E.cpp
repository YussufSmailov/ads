#include<iostream>
#include<queue>

using namespace std;
int main(){
    priority_queue<int, vector<int>, greater<int>> pq;
    int n, k; cin >> n >>k;
    long long sum=0;
    for(int i=0; i<n; i++){
        string s;
        cin >> s;
        if(s=="print"){
            cout<<sum<<endl;
        }
        if(s=="insert" ){
            long long temp;
            cin >> temp;
            if (pq.size()==k){
                long long var=pq.top();
                sum-=var;
                pq.pop();
                pq.push(max(var, temp));
                sum += max(var, temp);
            }
            else{
                pq.push(temp);
                sum+=temp;
            }
        
        }
    }
}