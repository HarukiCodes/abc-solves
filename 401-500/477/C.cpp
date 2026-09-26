#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    string s, t;
    cin >> q >> s >> t;
    while (q--) {
        int l, r;
        cin >> l >> r;
        l--;
        r--;
        if (s.substr(l, r - l + 1).contains(t)) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    }
    return 0;
}
