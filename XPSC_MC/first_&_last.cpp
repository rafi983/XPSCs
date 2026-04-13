#include <iostream>
#include <map>

using namespace std;

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;

    while (cin >> n) {

        map<long long, pair<int, int>> indices;
        for (int i = 1; i <= n; ++i) {
            long long val;
            cin >> val;
            if (indices.find(val) == indices.end()) {
                indices[val] = {i, i};
            } else {
                indices[val].second = i;
            }
        }

        for (const auto& kv : indices) {
            cout << kv.first << " " << kv.second.first << " " << kv.second.second << "\n";
        }
    }

    return 0;
}
