#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> adj(n + 1);
    vector<int> teams(n + 1, 0);

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    queue<int> q;
    for (int i = 1; i <= n; i++) {
        if (teams[i] == 0) {
            teams[i] = 1;
            q.push(i);

            while (!q.empty()) {
                int node = q.front();
                q.pop();

                for (int nei : adj[node]) {
                    if (teams[nei] == 0) {
                        teams[nei] = (teams[node] == 1 ? 2 : 1);
                        q.push(nei);
                    } else if (teams[nei] == teams[node]) {
                        cout << "IMPOSSIBLE\n";
                        return;
                    }
                }
            }
        }
    }

    for (int i = 1; i <= n; i++) {
        cout << teams[i] << " ";
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}
