#include <iostream>
#include <queue>

using namespace std;

int main() {

    int n; 
    cin >> n;
    string s; 
    cin >> s;

    queue<int> qs;
    queue<int> qk;
    for (int i = 0; i < n; ++i) {
        if (s[i] == 'S') qs.push(i);
        else qk.push(i);
    }

    while (!qs.empty() && !qk.empty()) {
        int is = qs.front(); 
        qs.pop();
        int ik = qk.front();
        qk.pop();
        if (is < ik) {
            qs.push(is + n);
        } else {
            qk.push(ik + n);
        }
    }

    if (!qs.empty()) cout << "SAKAYANAGI"<<endl;
    else cout << "KATSURAGI"<<endl;
    return 0;
} 
