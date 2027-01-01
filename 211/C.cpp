#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    const long long m = 1e9 + 7;
    const string t = "chokudai";
    string s;
    cin >> s;
    // c, ch, cho, chok, choku, chokud, chokuda, chokudai
    // Algorithm:
    // hを発見した時、それまでのcの数が新しく増えるchの数
    // -> count["ch"]+=count["c"]
    vector<int> count(t.size(), 0);
    for (auto c : s) {
        if (c == 'c') {
            ++count[0];
            continue;
        }
        for (size_t i = 1; i < t.size(); ++i) {
            if (c == t[i]) {
                count[i] += count[i - 1];
                count[i] %= m;
            }
        }
    }
    cout << count.back() << '\n';
    return 0;
}