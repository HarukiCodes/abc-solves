#include <iostream>
using namespace std;

int main() {
    int h[3], w[3];
    for (auto& e : h) {
        cin >> e;
    }
    for (auto& e : w) {
        cin >> e;
    }
    // i j k
    // l m n
    // o p q
    // h[0]~h[2]を満たすような要素を全探索して、w[0]~w[2]も満たすか確認
    long long ans = 0;
    for (int i = 1; i < min(h[0], w[0]); ++i) {
        for (int j = 1; j < min(h[0] - i, w[1]); ++j) {
            const int k = h[0] - i - j;  // for: i+j<h[0] -> k>0

            for (int l = 1; l < min(h[1], w[0] - i); ++l) {
                for (int m = 1; m < min(h[1] - l, w[1] - j); ++m) {
                    const int n = h[1] - l - m;  // for: m+l<h[1] -> n>0

                    const int o = w[0] - i - l;  // for: i+l<w[0] -> o>0
                    const int p = w[1] - j - m;  // for: j+m<w[1] -> p>0
                    const int q = w[2] - k - n;  // q>0を保証できない
                    if (q > 0 && o + p + q == h[2]) {
                        ++ans;
                    }
                }
            }
        }
    }
    cout << ans << '\n';
    return 0;
}