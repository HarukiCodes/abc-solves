#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int h, w, n;
    cin >> h >> w >> n;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i] >> b[i];
    }
    auto a2 = a, b2 = b;
    // カードがない行と列を削除
    ranges::sort(a2);
    a2.erase(unique(a2.begin(), a2.end()), a2.end());
    ranges::sort(b2);
    b2.erase(unique(b2.begin(), b2.end()), b2.end());
    // 圧縮後の行と列を取得
    for (int i = 0; i < n; ++i) {
        const int a3 = distance(a2.begin(), ranges::lower_bound(a2, a[i]));
        const int b3 = distance(b2.begin(), ranges::lower_bound(b2, b[i]));
        cout << a3 + 1 << ' ' << b3 + 1 << '\n';
    }
    return 0;
}