#include <iostream>
#include <string>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    string a, b;
    cin >> a >> b;
    int diff = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] != b[i]) {
            diff++;
        }
    }
    if (diff <= k) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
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

