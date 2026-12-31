#include <algorithm>
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    // O(2**n * n)
    int n, k;
    cin >> n >> k;
    vector<string> s(n);
    for (auto& e : s) {
        cin >> e;
    }
    int ans = 0;  // ans<=26
    for (int i = 0; i < (1 << n); ++i) {
        int char_count[26]{};
        for (int j = 0; j < n; ++j) {
            // s[j]を選択
            if (i & (1 << j)) {
                for (const char ch : s[j]) {
                    ++char_count[ch - 'a'];
                }
            }
        }
        ans = max<int>(ans, ranges::count(char_count, k));
    }
    cout << ans << '\n';
    return 0;
}