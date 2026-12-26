#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<long long> a(n);
    for (auto& e : a) {
        cin >> e;
    }
    // Sum of [0,m-1]
    long long sum_of_m = 0;
    long long sum_of_m_with_coef = 0;
    for (int i = 0; i < m; ++i) {
        sum_of_m += a[i];
        sum_of_m_with_coef += (i + 1) * a[i];
    }
    long long ans = sum_of_m_with_coef;
    // Find max
    for (int i = 0; m + i < n; ++i) {
        sum_of_m_with_coef -= sum_of_m;
        sum_of_m_with_coef += m * a[m + i];
        sum_of_m += (a[m + i] - a[i]);
        ans = max(sum_of_m_with_coef, ans);
    }
    cout << ans << '\n';
    return 0;
}