#include <algorithm>
#include <iostream>
#include <map>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    // 同じ数でも場所が異なる場合に対処するため、mapで数ごとのposを保持
    map<int, vector<int>> m;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        m[a[i]].push_back(i);
    }
    ranges::sort(a);
    for (int i = 0; i < n; ++i) {
        bool swapable = false;
        for (int p : m[a[i]]) {
            // i番目にpから持ってこられるか
            if ((p - i + k) % k == 0) {
                swapable = true;
            }
        }
        if (!swapable) {
            cout << "No\n";
            return 0;
        }
    }
    cout << "Yes\n";
    return 0;
}
