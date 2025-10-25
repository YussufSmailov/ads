#include<iostream>
#include<deque>
using namespace std;

int main() {
    int T; 
    cin >> T;
    while (T--) {
        int N; cin >> N;
        deque<int> d;
        for(int i = N; i >= 1; --i) {
            d.push_front(i);
            for (int k = 0; k < i; ++k) {
                if (!d.empty()) {
                    int x = d.back(); d.pop_back();
                    d.push_front(x);
                }
            }
        }
    cout << d[0];
    for (int i = 1; i < N; ++i) {
        cout << ' ' << d[i];
    }
    cout <<endl;
    }
    return 0;
}
