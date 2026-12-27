#include <iostream>
#include <vector>
using namespace std;

int main() {
    long long n, m;
    cin >> n >> m;
    vector<long long> a(n);
    for (auto& e : a) {
        cin >> e;
    }
    vector<long long> s(n + 1, 0);
    for (int i = 0; i < n; ++i) {
        s[i + 1] = s[i] + a[i];
    }
    // 最初だけ係数込みで計算
    long long sum_of_m = 0;
    for (long long i = 0; i < m; ++i) {
        sum_of_m += (i + 1) * a[i];
    }
    long long ans = sum_of_m;
    for (int i = 0; m + i < n; ++i) {
        // 1 * a[i] + ... + m* a[i + m] の係数を1減らす
        sum_of_m -= (s[m + i] - s[i]);
        sum_of_m += m * a[m + i];
        ans = max(ans, sum_of_m);
    }
    cout << ans << '\n';
    return 0;
}