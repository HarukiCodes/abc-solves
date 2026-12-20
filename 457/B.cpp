#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, x, y;
    cin >> n;
    vector<vector<int>> a(n);
    for (int i = 0; i < n; ++i) {
        int l;
        cin >> l;
        a[i].resize(l);
        for (int j = 0; j < l; ++j) {
            cin >> a[i][j];
        }
    }
    cin >> x >> y;
    cout << a[x - 1][y - 1] << '\n';
    return 0;
}