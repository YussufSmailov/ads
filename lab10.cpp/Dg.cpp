#include <bits/stdc++.h>
using namespace std;

const int MAXV = 10000;
const int INF = 1000000000;

int n;
vector<int> adj[MAXV + 1];
int dist[MAXV + 1];
bool red[MAXV + 1];
bool visited[MAXV + 1];

void bfs(int source) {
    if (dist[source] == 0) return;
    queue<int> q;
    dist[source] = 0;
    q.push(source);
    while (!q.empty()) {
        int v = q.front();
        q.pop();
        for (int u : adj[v]) {
            if (dist[u] > dist[v] + 1) {
                dist[u] = dist[v] + 1;
                q.push(u);
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m, q;
    cin >> n >> m >> q;

    for (int i = 1; i <= MAXV; ++i) {
        dist[i] = INF;
        red[i] = false;
        visited[i] = false;
    }

    for (int i = 0; i < m; ++i) {
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    while (q--) {
        int com, vert;
        cin >> com >> vert;
        if (com == 1) {
            red[vert] = true;
            bfs(vert);
        } else {
            if (dist[vert] == INF) {
                cout << -1 << '\n';
            } else {
                cout << dist[vert] << '\n';
            }
        }
    }

    return 0;
}