#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for (auto& e : a) {
        cin >> e;
    }
    for (auto& e : b) {
        cin >> e;
    }
    int ans = 0;
    for (int i = 0; i < n; ++i) {
        int match = 0;
        for (int j = 0; j < n; ++j) {
            if (a[j] == b[(j + i) % n]) {
                ++match;
            }
        }
        ans = max(ans, match);
    }
    cout << ans << '\n';
    return 0;
}
