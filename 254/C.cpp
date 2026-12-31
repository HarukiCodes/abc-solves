#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    vector<vector<int>> b(k);
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        b[i % k].push_back(a);  // i+mkの位置にいる数字を集める
    }
    // それぞれのグループの中では交換によりソートできる
    for (auto& v : b) {
        ranges::sort(v);
    }
    // ソート後のグループを統合した結果、昇順になるかどうか
    int prev = b[0][0];
    for (int i = 1; i < n; ++i) {
        const int e = b[i % k][i / k];
        if (e < prev) {
            cout << "No\n";
            return 0;
        }
        prev = e;
    }
    cout << "Yes\n";
    return 0;
}
