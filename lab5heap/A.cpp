#include <iostream>
#include <vector>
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
        if (left(i) >= (int)a.size()) return;
        int j = left(i);
        if (right(i) < (int)a.size() && a[right(i)] < a[left(i)])
            j = right(i);
        if (a[i] > a[j]) {
            swap(a[i], a[j]);
            heapify(j);
        }
    }

    long long extractMin() {
        long long root_value = getMin();
        swap(a[0], a[(int)a.size() - 1]);
        a.pop_back();
        if (!a.empty()) heapify(0);
        return root_value;
    }
};

int main() {
    MinHeap pq;
    long long n, x, sum = 0;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x;
        pq.insert(x);
    }
    while ((int)pq.a.size() != 1) {
        long long u = pq.extractMin();
        long long v = pq.extractMin();
        pq.insert(u + v);
        sum += u + v;
    }
    cout << sum;
    return 0;
}