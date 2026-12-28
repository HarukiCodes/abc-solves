#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int h, w, n;
    cin >> h >> w >> n;
    vector<tuple<int, int, int>> ab(n);
    int index = 0;
    for (auto& [a, b, i] : ab) {
        cin >> a >> b;
        i = index;
        ++index;
    }
    // Row
    sort(ab.begin(), ab.end());  // 圧縮前
    int prev_a = get<0>(ab[0]);  // 圧縮後
    get<0>(ab[0]) = 1;
    for (int i = 1; i < n; ++i) {
        auto& a = get<0>(ab[i]);
        if (a == prev_a) {
            a = get<0>(ab[i - 1]);
        } else {
            prev_a = a;                 // 圧縮前
            a = get<0>(ab[i - 1]) + 1;  // 圧縮後
        }
    }
    // Column
    sort(ab.begin(), ab.end(),
         [](const auto& l, const auto& r) { return get<1>(l) < get<1>(r); });
    int prev_b = get<1>(ab[0]);  // 圧縮前
    get<1>(ab[0]) = 1;           // 圧縮後
    for (int i = 1; i < n; ++i) {
        auto& b = get<1>(ab[i]);
        if (b == prev_b) {
            b = get<1>(ab[i - 1]);
        } else {
            prev_b = b;                 // 圧縮前
            b = get<1>(ab[i - 1]) + 1;  // 圧縮後
        }
    }
    // Number
    sort(ab.begin(), ab.end(),
         [](const auto& l, const auto& r) { return get<2>(l) < get<2>(r); });
    for (const auto& [a, b, _] : ab) {
        cout << a << ' ' << b << '\n';
    }
    return 0;
}