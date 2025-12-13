#include <bits/stdc++.h>
using namespace std;

int main() {
   

    int a, b;
    cin >> a >> b;

    

    int limit = 2 * max(a, b) + 2;

    vector<bool> visited(limit + 1, false);
    vector<int> parent(limit + 1, -1);
    vector<int> path;

    queue<int> q;
    q.push(a);
    visited[a] = true;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        if (u == b) break;

        int x = u - 1;
        int y = u * 2;

        if (x >= 0 && x <= limit && !visited[x]) {
            visited[x] = true;
            parent[x] = u;
            q.push(x);
        }

        if (y >= 0 && y <= limit && !visited[y]) {
            visited[y] = true;
            parent[y] = u;
            q.push(y);
        }
    }

    int current = b;
    while (current != -1) {
        path.push_back(current);
        current = parent[current];
    }
    reverse(path.begin(), path.end());

    cout << path.size() - 1 << "\n";
    for (int i = 1; i < (int)path.size(); i++) {
        cout << path[i] << ' ';
    }

    return 0;
}



