#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

bool compare(const pair<char, int>& a, const pair<char, int>& b) {
    if (a.second % 2 != b.second % 2) {
        return (a.second % 2 != 0); // odd frequency comes first
    }
    if (a.second != b.second) {
        return a.second < b.second; // ascending order of frequency
    }
    return a.first < b.first; // alphabetical order
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (cin >> n) {
        string s;
        cin >> s;

        map<char, int> freq;
        for (char c : s) {
            freq[c]++;
        }

        vector<pair<char, int>> v(freq.begin(), freq.end());
        sort(v.begin(), v.end(), compare);

        for (auto const& p : v) {
            cout << string(p.second, p.first);
        }
        cout << "\n";
    }

    return 0;
}
