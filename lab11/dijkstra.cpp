#include <bits/stdc++.h>
using namespace std;

const int INF = 1000000000;

int main() {
    int n, m, s; // vertices are 0..n-1
    cin >> n >> m >> s;
    vector<vector<pair<int, int>>> g(n);
    for (int i = 0; i < m; i++) {
        int u, v, w; cin >> u >> v >> w;
        g[u].push_back({v, w});
        // add g[v].push_back({u, w}); for an undirected graph
    }

    vector<int> d(n, INF), p(n, -1);
    vector<char> used(n, false);
    d[s] = 0;

    for (int i = 0; i < n; ++i){
        int v = -1;
        for (int j = 0; j < n; ++j)
            if (!used[j] && (v == -1 || d[j] < d[v]))
                v = j;
        if (v == -1 || d[v] == INF)
            break;
        used[v] = true;

        for (const auto& e  : g[v]) {
            int to=e.first;
            int len=e.second;
            if (d[v] + len < d[to]) {
                d[to] = d[v] + len;
                p[to] = v;
            }
        }
    }


    int t;
    cin >> t;

    // d now holds shortest paths from s; p stores the tree for reconstruction

      if (d[t] == INF) {
        cout << "NO PATH\n";
        return 0;
    }

    cout << "dist = " << d[t] << "\n";

    vector<int> path;
    for (int cur = t; cur != -1; cur = p[cur])
        path.push_back(cur);
    reverse(path.begin(), path.end());

    cout << "path: ";
    for (int i = 0; i < (int)path.size(); i++) {
        cout << path[i] << (i + 1 == (int)path.size() ? '\n' : ' ');
    }

}