#include <iostream>
#include <map>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (cin >> n) {
        map<long long, long long> sums;
        for (int i = 1; i <= n; ++i) {
            long long type;
            cin >> type;
            sums[type] += i;
        }

        for (auto const& [type, sum] : sums) {
            cout << type << " " << sum << "\n";
        }
    }

    return 0;
}
