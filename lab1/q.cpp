#include<iostream>
#include<queue>

using namespace std;

int main(){
    queue<int> boris;
    queue<int> nursik;
    int temp;
    for(int i=0; i<5; i++){
        cin >> temp;
        boris.push(temp);
    }
    while(!boris.empty()){
        cout<<boris.front();
        boris.pop();
    }
}