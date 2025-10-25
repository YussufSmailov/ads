#include <bits/stdc++.h>
using namespace std;

class MinHeap {
public:
    vector<long long> a;

    int parent(int i) { return (i - 1) / 2; }
    int left(int i) { return 2 * i + 1; }
    int right(int i) { return 2 * i + 2; }

    long long getMin() { return a[0]; }

    void insert(long long k) {
        a.push_back(k);
        int ind = (int)a.size() - 1;
        while (ind > 0 && a[ind] < a[parent(ind)]) {
            swap(a[ind], a[parent(ind)]);
            ind = parent(ind);
        }
    }

    void heapify(int i) {
        int smallest = i;
        int l = left(i), r = right(i);
        if (l < (int)a.size() && a[l] < a[smallest]) smallest = l;
        if (r < (int)a.size() && a[r] < a[smallest]) smallest = r;
        if (smallest != i) {
            swap(a[i], a[smallest]);
            heapify(smallest);
        }
    }

    long long extractMin() {
        long long root_value = getMin();
        swap(a[0], a[(int)a.size() - 1]);
        a.pop_back();
        if (!a.empty()) heapify(0);
        return root_value;
    }

    int size() { return (int)a.size(); }
    bool empty() { return a.empty(); }
};

int main() {
    MinHeap pq;
    int n, k; 
    cin >> n >> k;
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;

        if (s == "print") {
            cout << sum << "\n";
        }

        if (s == "insert") {
            long long temp;
            cin >> temp;
            if (pq.size() == k) {
                long long var = pq.getMin();
                sum -= var;
                pq.extractMin();
                long long to_insert = max(var, temp);
                pq.insert(to_insert);
                sum += to_insert;
            } else {
                pq.insert(temp);
                sum += temp;
            }
        }
    }

    return 0;
}