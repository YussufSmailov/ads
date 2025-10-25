#include <iostream>
#include <vector>
using namespace std;

class MaxHeap {
public:
    vector<int> a;

    int parent(int i) { return (i - 1) / 2; }
    int left(int i) { return 2 * i + 1; }
    int right(int i) { return 2 * i + 2; }

    int getMax() { return a[0]; }

    void insert(int k) {
        a.push_back(k);
        int ind = (int)a.size() - 1;
        while (ind > 0 && a[ind] > a[parent(ind)]) {
            swap(a[ind], a[parent(ind)]);
            ind = parent(ind);
        }
    }

    void heapify(int i) {
        int largest = i;
        int l = left(i), r = right(i);
        if (l < (int)a.size() && a[l] > a[largest]) largest = l;
        if (r < (int)a.size() && a[r] > a[largest]) largest = r;
        if (largest != i) {
            swap(a[i], a[largest]);
            heapify(largest);
        }
    }

    int extractMax() {
        int root_value = getMax();
        swap(a[0], a[(int)a.size() - 1]);
        a.pop_back();
        if (!a.empty()) heapify(0);
        return root_value;
    }
};

int main() {
    MaxHeap pq;
    int n; 
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x; 
        cin >> x;
        pq.insert(x);
    }

    while ((int)pq.a.size() > 1) {
        int f = pq.extractMax();
        int s = pq.extractMax();
        if (f != s) {
            pq.insert(abs(f - s));
        }
    }

    if (pq.a.empty()) cout << 0;
    else cout << pq.getMax();
    return 0;
}