#include <iostream>
#include <set>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int q;
    if (!(cin >> q)) return 0;

    set<int> s;

    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            int x;
            cin >> x;
            s.insert(x);
        } else if (type == 2) {
            if (s.empty()) {
                cout << "empty\n";
            } else {
                cout << *s.begin() << "\n";
                s.erase(s.begin());
            }
        }
    }

    return 0;
}

