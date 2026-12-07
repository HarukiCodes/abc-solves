#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    vector<string> s(n), t(m);
    for (auto& str : s) {
        cin >> str;
    }
    for (auto& str : t) {
        cin >> str;
    }
    for (int a = 0; a + m - 1 < n; ++a) {
        for (int b = 0; b + m - 1 < n; ++b) {
            bool equal = true;
            for (int i = 0; i < m; ++i) {
                for (int j = 0; j < m; ++j) {
                    if (s[a + i][b + j] != t[i][j]) {
                        equal = false;
                        break;
                    }
                }
            }
            if (equal) {
                cout << a + 1 << ' ' << b + 1 << '\n';
                return 0;
            }
        }
    }
    return 0;
}