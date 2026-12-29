#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> t(n);
    vector<vector<int>> a(n);
    for (int i = 0; i < n; ++i) {
        int k;
        cin >> t[i] >> k;
        a[i].resize(k);
        for (auto& e : a[i]) {
            cin >> e;
        }
    }

    vector<bool> required(n, false);
    required[n - 1] = true;
    long long ans = 0;
    for (int i = n - 1; i >= 0; --i) {
        if (required[i]) {
            ans += t[i];
            for (auto e : a[i]) {
                required[e - 1] = true;
            }
        }
    }
    cout << ans << '\n';
    return 0;
}