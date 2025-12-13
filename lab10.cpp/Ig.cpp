#include <bits/stdc++.h>
using namespace std;

const int MAXN = 100000;

int n, m;
vector<int> adj[MAXN + 1];
int indeg[MAXN + 1];
vector<int> res;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;

    for (int i = 1; i <= n; ++i) {
        indeg[i] = 0;
    }

    for (int i = 0; i < m; ++i) {
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        indeg[y]++;
    }

    queue<int> q;
    for (int i = 1; i <= n; ++i) {
        if (indeg[i] == 0) q.push(i);
    }

    while (!q.empty()) {
        int v = q.front();
        q.pop();
        res.push_back(v);
        for (int u : adj[v]) {
            indeg[u]--;
            if (indeg[u] == 0) q.push(u);
        }
    }

    if ((int)res.size() != n) {
        cout << "Impossible";
        return 0;
    }

    cout << "Possible\n";
    for (int i = 0; i < n; ++i) {
        cout << res[i];
        if (i + 1 < n) cout << ' ';
    }

    return 0;
}
