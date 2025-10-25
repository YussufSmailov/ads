#include <iostream>
#include <vector>
using namespace std;

struct Queue {
    vector<int> v;

    void push(int x) {
        v.push_back(x);            
    }

    void pop() {
        if (v.empty()) {
            cout << "Queue is empty\n";
            return;
        }
        v.erase(v.begin());       

    int front() {
        if (v.empty()) {
            cout << "Queue is empty\n";
            return -1;
        }
        return v[0];              
    }

    bool empty() {
        return v.empty();
    }

    int size() {
        return v.size();
    }
}
}
