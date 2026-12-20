#include <iostream>
#include <span>
#include <vector>
using namespace std;

constexpr bool isPointSymmetry(std::span<const std::string> s, int h1, int h2,
                               int w1, int w2) {
    bool point_symmetry = true;
    for (int i = h1; i <= h2; ++i) {
        for (int j = w1; j <= w2; ++j) {
            if (s[i][j] != s[h1 + h2 - i][w1 + w2 - j]) {
                point_symmetry = false;
            }
        }
    }
    return point_symmetry;
};

int main() {
    int h, w;
    cin >> h >> w;
    vector<string> s(h);
    for (auto& r : s) {
        cin >> r;
    }

    int ans = 0;
    for (int h1 = 0; h1 < h; ++h1) {
        for (int w1 = 0; w1 < w; ++w1) {
            for (int dh = 0; h1 + dh < h; ++dh) {
                for (int dw = 0; w1 + dw < w; ++dw) {
                    const int h2 = h1 + dh;
                    const int w2 = w1 + dw;
                    if (isPointSymmetry(s, h1, h2, w1, w2)) {
                        ans++;
                    }
                }
            }
        }
    }

    cout << ans << '\n';
    return 0;
}