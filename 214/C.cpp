#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    /// Input
    int n;
    cin >> n;
    vector<long long> s(n), t(n);
    for (auto& e : s) {
        cin >> e;
    }
    for (auto& e : t) {
        cin >> e;
    }

    /// Solve    
    for (int i = 0; i < n; ++i) {
        int prev = ((i - 1) + n) % n;
        t[i] = std::min(t[i], t[prev] + s[prev]);
    }
        for (int i = 0; i < n; ++i) {
        int prev = ((i - 1) + n) % n;
        t[i] = std::min(t[i], t[prev] + s[prev]);
    }

    for (auto e : t) {
        cout << e << '\n';
    }

    return 0;
}