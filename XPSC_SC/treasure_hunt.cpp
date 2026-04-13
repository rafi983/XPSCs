#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, k, w;
    if (cin >> n >> k >> w) {
        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        k = min(k, n);
        int max_w = 0;
        for (int i = 1; i <= n; ++i) max_w += i;
        w = min(w, max_w);

        vector<vector<int>> dp(k + 1, vector<int>(w + 1, 0));

        for (int i = 0; i < n; ++i) {
            int cost = i + 1;
            int val = a[i];
            for (int j = k; j >= 1; --j) {
                for (int m = w; m >= cost; --m) {
                    if (dp[j - 1][m - cost] + val > dp[j][m]) {
                        dp[j][m] = dp[j - 1][m - cost] + val;
                    }
                }
            }
        }

        int ans = 0;
        for (int j = 0; j <= k; ++j) {
            for (int m = 0; m <= w; ++m) {
                ans = max(ans, dp[j][m]);
            }
        }
        cout << ans << "\n";
    }

    return 0;
}
