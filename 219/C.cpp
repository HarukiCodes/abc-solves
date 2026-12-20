#include <algorithm>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

int main() {
    string x;
    cin >> x;
    int n;
    cin >> n;
    vector<string> s(n);
    for (auto& e : s) {
        cin >> e;
    }

    // xから大小関係を作成
    unordered_map<char, int> order;
    int index = 0;
    for (const auto c : x) {
        order[c] = index;
        index++;
    }

    const auto equal_char = [&](const auto l, const auto r) {
        return order[l] == order[r];
    };

    const auto less_char = [&](const auto l, const auto r) {
        return order[l] < order[r];
    };

    // 辞書順は問題文を見ながら実装
    const auto less_str = [&](const string& l, const string& r) {
        for (int i = 0; i < min(l.size(), r.size()); ++i) {
            if (!equal_char(l[i], r[i])) {
                return less_char(l[i], r[i]);
            }
        }
        return l.size() < r.size();
    };

    sort(s.begin(), s.end(), less_str);
    for (const auto& str : s) {
        cout << str << '\n';
    }

    return 0;
}
