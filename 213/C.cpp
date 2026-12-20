#include <algorithm>
#include <iostream>
#include <tuple>
#include <vector>
using namespace std;

int main() {
    long long h, w, n;
    cin >> h >> w >> n;
    vector<tuple<long long, long long, long long>> cards(n);
    for (int i = 0; i < n; ++i) {
        long long a, b;
        cin >> a >> b;
        cards[i] = tuple{a, b, i};
    }

    // 行を小さい順にして、行を削除
    sort(cards.begin(), cards.end());
    long long current_row = 0;
    long long prev_row = -1;
    for (int i = 0; i < n; ++i) {
        const auto row = get<0>(cards[i]);
        const auto column = get<1>(cards[i]);
        const auto number = get<2>(cards[i]);
        if (row != prev_row) {
            current_row++;
        }
        // 書き換える前に保持しておく
        prev_row = row;
        cards[i] = tuple{current_row, column, number};
    }

    // 列を小さい順にして、列を削除
    sort(cards.begin(), cards.end(),
         [](const auto l, const auto r) { return get<1>(l) < get<1>(r); });
    long long current_column = 0;
    long long prev_column = -1;
    for (int i = 0; i < n; ++i) {
        const auto column = get<1>(cards[i]);
        if (column != prev_column) {
            current_column++;
        }
        // 書き換える前に保持しておく
        prev_column = column;
        get<1>(cards[i]) = current_column;
    }

    // 数字を小さい順にする
    sort(cards.begin(), cards.end(),
         [](const auto l, const auto r) { return get<2>(l) < get<2>(r); });
    for (const auto [r, c, _] : cards) {
        cout << r << ' ' << c << '\n';
    }

    return 0;
}
