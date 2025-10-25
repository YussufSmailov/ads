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
};

int main() {
    MinHeap pq;
    int n, x; 
    cin >> n >> x;
    for (int i = 0; i < n; i++) {
        int a; 
        cin >> a;
        pq.insert(a);
    }

    long long sum = 0;
    int cnt = 0;

    while (pq.size() > 1 && pq.getMin() < x) {
        int first = pq.extractMin();
        int second = pq.extractMin();
        long long novi = first + 2 * second;
        pq.insert(novi);
        cnt++;
    }

    if (pq.getMin() < x) cout << -1;
    else cout << cnt;

    return 0;
}