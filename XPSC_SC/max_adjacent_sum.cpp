#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (cin >> n) {
        vector<long long> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        if (n < 2) {
            cout << 0 << "\n";
            return 0;
        }

        long long max_even = -1;
        long long max_neighbor = -1;

        for (int i = 1; i < n; i += 2) {
            max_even = max(max_even, a[i]);
            long long cur_neighbor_max = a[i - 1];
            if (i + 1 < n) {
                cur_neighbor_max = max(cur_neighbor_max, a[i + 1]);
            }
            max_neighbor = max(max_neighbor, cur_neighbor_max);
        }

        cout << max_even + max_neighbor << "\n";
    }

    return 0;
}
