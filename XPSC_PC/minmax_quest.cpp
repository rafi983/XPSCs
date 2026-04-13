#include <iostream>
#include <map>
#include <set>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int q;
    if (!(cin >> q)) return 0;

    map<int, int> count_map;
    set<pair<int, int>> pq;

    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            int x;
            cin >> x;
            if (count_map.count(x)) {
                pq.erase({count_map[x], -x});
            }
            count_map[x]++;
            pq.insert({count_map[x], -x});
        }
        else if (type == 2) {

            if (pq.empty()) {
                cout << "empty\n";
            } else {
                auto it = pq.begin();
                int c = it->first;
                int v = -(it->second);
                cout << v << "\n";

                pq.erase(it);

                int erase_count = max(1, c / 2);
                int new_count = c - erase_count;

                if (new_count > 0) {
                    count_map[v] = new_count;
                    pq.insert({new_count, -v});
                } else {
                    count_map.erase(v);
                }
            }
        }
    }

    return 0;
}

