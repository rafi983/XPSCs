#include <iostream>

using namespace std;

void solve() {

    int n;
    cin >> n;
    long long current_sum = 0;

    for (int i = 0; i < n - 2; ++i) {
        long long val;
        cin >> val;
        current_sum += val;
    }

    long long original_sum;
    cin >> original_sum;

    long long diff = original_sum - current_sum;

    if (diff < 0) {
        cout << 0 << "\n";
    } else {
        cout << diff + 1 << "\n";
    }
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
