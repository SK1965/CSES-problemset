#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<string> grid(n);
    pair<int, int> start, end_pos;

    for (int i = 0; i < n; i++) {
        cin >> grid[i];
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 'A') start = {i, j};
            else if (grid[i][j] == 'B') end_pos = {i, j};
        }
    }

    vector<vector<bool>> visited(n, vector<bool>(m, false));
    vector<vector<char>> parent_dir(n, vector<char>(m, 0));

    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};
    char dir[] = {'U', 'D', 'L', 'R'};

    queue<pair<int, int>> q;
    q.push(start);
    visited[start.first][start.second] = true;

    bool found = false;

    while (!q.empty()) {
        auto [r, c] = q.front();
        q.pop();

        if (r == end_pos.first && c == end_pos.second) {
            found = true;
            break;
        }

        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr >= 0 && nr < n && nc >= 0 && nc < m &&
                grid[nr][nc] != '#' && !visited[nr][nc]) {
                visited[nr][nc] = true;
                parent_dir[nr][nc] = dir[i];
                q.push({nr, nc});
            }
        }
    }

    if (found) {
        cout << "YES\n";
        string path = "";
        int r = end_pos.first, c = end_pos.second;

        while (r != start.first || c != start.second) {
            char d = parent_dir[r][c];
            path += d;
            if (d == 'U') r++;
            else if (d == 'D') r--;
            else if (d == 'L') c++;
            else if (d == 'R') c--;
        }

        reverse(path.begin(), path.end());
        cout << path.length() << "\n";
        cout << path << "\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}
