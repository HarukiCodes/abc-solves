#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    string s;  // 0:子供, 1:大人
    cin >> n >> s;
    vector<pair<int, bool>> people(n);
    for (int i = 0; i < n; ++i) {
        int w;
        cin >> w;
        people[i] = {w, s[i] == '0'};
    }
    sort(people.begin(), people.end());
    // 最初は全員大人と判定するので、fxは'1'の数
    int fx = count(s.begin(), s.end(), '1');
    int max_fx = fx;
    for (int i = 0; i < n; ++i) {
        const bool child = people[i].second;
        if (child) {
            fx++;
        } else {
            fx--;
        }
        // 仕切りの位置が変わらないときは、max_fxを更新しない
        if (i + 1 < n && people[i].first == people[i + 1].first) {
            continue;
        }
        max_fx = max(max_fx, fx);
    }
    cout << max_fx << '\n';
    return 0;
}
