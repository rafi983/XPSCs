#include <iostream>
#include <vector>
#include <numeric>
#include <cmath>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    int total_sum = 0;
    for(int i = 0; i < n; ++i){
        cin >> a[i];
        total_sum += a[i];
    }

    int half_k1 = n / 2;
    int half_k2 = (n + 1) / 2;

    vector<vector<bool>> dp(half_k2 + 1, vector<bool>(total_sum + 1, false));
    dp[0][0] = true;

    for(int w : a) {
        for(int k = half_k2; k >= 1; --k) {
            for(int s = total_sum; s >= w; --s) {
                if(dp[k - 1][s - w]) {
                    dp[k][s] = true;
                }
            }
        }
    }

    int min_diff = total_sum;
    for(int s = 0; s <= total_sum; ++s) {
        if(dp[half_k1][s] || dp[half_k2][s]) {
            int other_s = total_sum - s;
            int diff = abs(s - other_s);
            if(diff < min_diff) {
                min_diff = diff;
            }
        }
    }
    cout << min_diff << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}

