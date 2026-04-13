#include <iostream>
#include <string>

using namespace std;

int main() {
    string n;

    if (cin >> n) {
        if (n.find('7') != string::npos) {
            cout << "Lucky" << endl;
        } else {
            cout << "Not Lucky" << endl;
        }
    }
    return 0;

}
