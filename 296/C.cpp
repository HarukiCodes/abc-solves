#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, x;
    cin >> n >> x;
    vector<long long> a(n);
    for (auto& e : a) {
        cin >> e;
    }
    sort(a.begin(), a.end());
    // O(N*logN)
    for (int j = 0; j < n; ++j) {
        const auto target = a[j] + x;
        if (binary_search(a.begin(), a.end(), target)) {
            cout << "Yes\n";
            return 0;
        }
    }
    cout << "No\n";
    return 0;
}
