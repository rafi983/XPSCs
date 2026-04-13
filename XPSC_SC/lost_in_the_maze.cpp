#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<vector<char>> grid(n, vector<char>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> grid[i][j];
        }
    }

    int border_islands = 0;
    int center_islands = 0;

    vector<vector<bool>> visited(n, vector<bool>(m, false));

    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (grid[i][j] == '1' && !visited[i][j]) {
                bool is_border = false;
                queue<pair<int, int>> q;
                q.push({i, j});
                visited[i][j] = true;

                while (!q.empty()) {
                    auto [r, c] = q.front();
                    q.pop();

                    if (r == 0 || r == n - 1 || c == 0 || c == m - 1) {
                        is_border = true;
                    }

                    for (int d = 0; d < 4; ++d) {
                        int nr = r + dr[d];
                        int nc = c + dc[d];

                        if (nr >= 0 && nr < n && nc >= 0 && nc < m && grid[nr][nc] == '1' && !visited[nr][nc]) {
                            visited[nr][nc] = true;
                            q.push({nr, nc});
                        }
                    }
                }

                if (is_border) {
                    border_islands++;
                } else {
                    center_islands++;
                }
            }
        }
    }

    if (border_islands > center_islands) {
        cout << "Yes\n" << border_islands << " " << center_islands << "\n";
    } else {
        cout << "No\n";
    }

    return 0;
}
