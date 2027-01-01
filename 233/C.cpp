#include <iostream>
#include <limits>
#include <vector>
using namespace std;

int main() {
    // 2**n <= L[0]*...*L[n-1] <= 10**5
    // n=5*log2(10) < 16
    // O(10**5 * n)
    long long n, x;
    cin >> n >> x;
    vector<vector<long long>> a(n);
    int num_patterns = 1;  // <=10**5
    for (auto& v : a) {
        int l;
        cin >> l;
        num_patterns *= l;
        v.resize(l);
        for (auto& e : v) {
            cin >> e;
        }
    }
    int ans = 0;  // <=num_patterns
    for (int i = 0; i < num_patterns; ++i) {
        int code = i;
        long long product = 1;
        bool ok = true;  // オーバーフローフラグ
        for (int j = 0; j < n; ++j) {
            const int w = a[j].size();
            const long long elem = a[j][code % w];
            if (numeric_limits<long long>::max() / product < elem) {
                ok = false;
                break;
            }
            product *= elem;
            code /= w;
        }
        if (ok && product == x) {
            ++ans;
        }
    }
    cout << ans << '\n';
    return 0;
}
