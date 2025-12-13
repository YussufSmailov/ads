#include <bits/stdc++.h>
using namespace std;

struct person {
    string name;
    string surname;
    double gpa;
};

bool cmp(const person &a, const person &b) {
    if (a.gpa != b.gpa) return a.gpa < b.gpa;
    if (a.surname != b.surname) return a.surname < b.surname;
    return a.name < b.name;
}

person p[100005];
person tempArr[100005];

void merge_sort(int l, int r) {
    if (l >= r) return;
    int mid = (l + r) / 2;
    merge_sort(l, mid);
    merge_sort(mid + 1, r);

    int i = l, j = mid + 1, k = l;
    while (i <= mid && j <= r) {
        if (cmp(p[i], p[j])) tempArr[k++] = p[i++];
        else tempArr[k++] = p[j++];
    }
    while (i <= mid) tempArr[k++] = p[i++];
    while (j <= r) tempArr[k++] = p[j++];

    for (int t = l; t <= r; t++) p[t] = tempArr[t];
}

int main() {
    int n, m;
    double x;
    string s;

    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> p[i].surname >> p[i].name >> m;
        int sum_of_credits = 0;
        double sum_of_gpa = 0;
        for (int j = 1; j <= m; j++) {
            cin >> s >> x;
            if (s == "A+") sum_of_gpa += 4.0 * x;
            else if (s == "A")  sum_of_gpa += 3.75 * x;
            else if (s == "B+") sum_of_gpa += 3.5 * x;
            else if (s == "B")  sum_of_gpa += 3.0 * x;
            else if (s == "C+") sum_of_gpa += 2.5 * x;
            else if (s == "C")  sum_of_gpa += 2.0 * x;
            else if (s == "D+") sum_of_gpa += 1.5 * x;
            else if (s == "D")  sum_of_gpa += 1.0 * x;
            else if (s == "F")  sum_of_gpa += 0.0 * x;
            sum_of_credits += x;
        }
        p[i].gpa = sum_of_gpa / double(sum_of_credits);
    }

    merge_sort(1, n);

    cout << fixed << setprecision(3);
    for (int i = 1; i <= n; i++) {
        cout << p[i].surname << ' ' << p[i].name << ' ' << p[i].gpa << "\n";
    }
    return 0;
}
