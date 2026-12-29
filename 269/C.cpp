#include <iostream>
#include <vector>
using namespace std;

int main() {
    // 計算量 O(2**popcount(n)*popcount(n))

    const size_t max_digits = 60;
    size_t n;
    cin >> n;
    // nの1のビットを取得
    vector<int> on_pos;
    for (size_t i = 0; i < max_digits; ++i) {
        if (n & (1LL << i)) {
            on_pos.push_back(i);
        }
    }
    // どのビットを立てるかをビット全探索
    const size_t pc = on_pos.size();
    for (size_t i = 0; i < (1LL << pc); ++i) {
        size_t ans = 0;
        for (size_t j = 0; j < pc; ++j) {
            // on_posのj番目を使うなら
            if (i & 1LL << j) {
                ans |= (1LL << on_pos[j]);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
