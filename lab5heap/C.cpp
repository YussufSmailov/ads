#include <iostream>
#include <vector>
using namespace std;

class MaxHeap {
public:
    vector<long long> a;

    int parent(int i) { return (i - 1) / 2; }
    int left(int i) { return 2 * i + 1; }
    int right(int i) { return 2 * i + 2; }

    long long getMax() { return a[0]; }

    void insert(long long k) {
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

    long long extractMax() {
        long long root_value = getMax();
        swap(a[0], a[(int)a.size() - 1]);
        a.pop_back();
        if (!a.empty()) heapify(0);
        return root_value;
    }
};

int main() {
    MaxHeap pq;
    int n, x; 
    cin >> n >> x;
    for (int i = 0; i < n; i++) {
        long long a; 
        cin >> a;
        pq.insert(a);
    }

    long long sum = 0;
    while (x != 0) {
        long long temp = pq.extractMax();
        sum += temp;
        temp--;
        pq.insert(temp);
        x--;
    }

    cout << sum;
    return 0;
}