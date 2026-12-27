#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int w;
    cin >> w;
    string belt[2];
    for (auto& e : belt) {
        cin >> e;
    }
    // dp[i][0]: i列目で0番目に置いた
    int ans = 0;
    bool attached[2];
    for (int i = 1; i < w; ++i) {
    }
    for (int i = 0; i < w; ++i) {
        cout << dp[i][0] << ' ';
    }
    cout << '\n';

    for (int i = 0; i < w; ++i) {
        cout << dp[i][1] << ' ';
    }
    cout << '\n';
    cout << max(dp.back()[0], dp.back()[1]) << '\n';
    return 0;
}
