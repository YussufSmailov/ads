#include <iostream>
#include <vector>
using namespace std;

struct Stack {
    vector<int> v;

    void push(int x) {
        v.push_back(x);
    }

    void pop() {
        if (v.empty()) {
            cout << "Stack is empty\n";
            return;
        }
        v.pop_back();  // simpler than erase
    }

    int top() {
        if (v.empty()) {
            cout << "Stack is empty\n";
            return -1;
        }
        return v.back(); // same as v[v.size()-1]
    }

    bool empty() {
        return v.empty();
    }

    int size() {
        return v.size();
    }
};
