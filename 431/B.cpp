#include <iostream>
#include <vector>
using namespace std;

int main() {
    int x, n;
    cin >> x >> n;
    vector<int> w(n);
    for (auto& e : w) {
        cin >> e;
    }
    using Bool = char;
    vector<Bool> attached(n, false);
    int q;
    cin >> q;
    while (q--) {
        int p;
        cin >> p;
        p--;
        if (!attached[p]) {
            x += w[p];
        } else {
            x -= w[p];
        }
        attached[p] = !attached[p];
        cout << x << "\n";
    }

    return 0;
}