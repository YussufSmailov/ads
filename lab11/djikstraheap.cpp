#include <bits/stdc++.h>
using namespace std;

const long long INF = 4000000000000000000LL; // 4e18

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, s;               // вершины 0..n-1
    cin >> n >> m >> s;

    vector<vector<pair<int,int> > > adj(n);
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back(make_pair(v, w));
        // adj[v].push_back(make_pair(u, w)); // если граф неориентированный
    }

    vector<long long> d(n, INF);
    vector<int> p(n, -1);

    priority_queue< pair<long long,int>,
                    vector< pair<long long,int> >,
                    greater< pair<long long,int> > > pq;

    d[s] = 0;
    pq.push(make_pair(0, s));

    while (!pq.empty()) {
        pair<long long,int> cur = pq.top();
        pq.pop();

        long long dist = cur.first;
        int v = cur.second;

        if (dist != d[v]) continue;

        for (int i = 0; i < (int)adj[v].size(); i++) {
            int to = adj[v][i].first;
            int len = adj[v][i].second;

            if (d[v] + (long long)len < d[to]) {
                d[to] = d[v] + (long long)len;
                p[to] = v;
                pq.push(make_pair(d[to], to));
            }
        }
    }

    for (int i = 0; i < n; i++) {
        if (d[i] == INF) cout << i << ": INF\n";
        else cout << i << ": " << d[i] << "\n";
    }

    return 0;
}
