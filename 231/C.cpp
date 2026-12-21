#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, q;
    cin >> n >> q;
    vector<long long> a(n);
    for (auto& e : a) {
        cin >> e;
    }
    sort(a.begin(), a.end());
    vector<int> ans(q);
    for (int i = 0; i < q; ++i) {
        long long x;
        cin >> x;
        const auto first = lower_bound(a.begin(), a.end(), x);
        ans[i] = distance(first, a.end());
    }
    for (auto e : ans) {
        cout << e << '\n';
    }
    return 0;
}