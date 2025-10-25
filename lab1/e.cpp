#include<iostream>
#include<queue>

using namespace std;

int main(){
    queue<int>boris;
    queue<int>nursik;
    int temp;
    for(int i=0; i<5; i++){
        cin >> temp;
        boris.push(temp);
    }
    for(int i=0; i<5; i++){
        cin >> temp;
        nursik.push(temp);
    }
    
    int i=0;
    while (!boris.empty() && !nursik.empty() && i < 1000000) {
        int b=boris.front();
        int n=nursik.front();
        
    
    if (n==0 && b==9){
        nursik.pop();
        boris.pop();
        nursik.push(b);
        nursik.push(n);
    }
    else if (n==9 && b==0){
        nursik.pop();
        boris.pop();
        boris.push(b);
        boris.push(n);
    }
    else if (b>n){
        nursik.pop();
        boris.pop();
        boris.push(b);
        boris.push(n);
    }
    else if (b<n){
        nursik.pop();
        boris.pop();
        nursik.push(b);
        nursik.push(n);
    }
  
    i++;



    }
    if (i >= 1000000) {
        cout << "blin nichya";
    } else if (nursik.empty()) {
        cout << "Boris " << i;
    } else {
        cout << "Nursik " << i;
    }
}

