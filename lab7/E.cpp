#include <iostream>
using namespace std;

struct Row {
    int a[505];
    int sum;
};

int n, m;

// Compare two rows
bool better(Row x, Row y) {
    if (x.sum != y.sum) return x.sum > y.sum; // larger sum first
    for (int i = 0; i < m; i++) {             // if sums equal, compare lexicographically
        if (x.a[i] < y.a[i]) return true;
        if (x.a[i] > y.a[i]) return false;
    }
    return false;
}


void merge_sort(Row arr[], int left, int right) {
    if (right - left <= 1) return;

    int mid = (left + right) / 2;
    merge_sort(arr, left, mid);
    merge_sort(arr, mid, right);

    Row temp[505];
    int i = left, j = mid, k = 0;

    while (i < mid && j < right) {
        if (better(arr[i], arr[j])) temp[k++] = arr[i++];
        else temp[k++] = arr[j++];
    }
    while (i < mid) temp[k++] = arr[i++];
    while (j < right) temp[k++] = arr[j++];

    for (int t = 0; t < k; t++) arr[left + t] = temp[t];
}

int main() {
    cin >> n >> m;
    Row rows[505];

    for (int i = 0; i < n; i++) {
        rows[i].sum = 0;
        for (int j = 0; j < m; j++) {
            cin >> rows[i].a[j];
            rows[i].sum += rows[i].a[j];
        }
    }

    merge_sort(rows, 0, n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (j > 0) cout << " ";
            cout << rows[i].a[j];
        }
        cout<<' ';
        cout << "\n";
    }

    return 0;
}