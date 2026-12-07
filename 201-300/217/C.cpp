#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> p(n);
    for (auto& e : p) {
        cin >> e;
    }
    vector<int> q(n);
    for (int i = 0; i < n; i++) {
        q[p[i] - 1] = i + 1;
    }
    for (auto e : q) {
        cout << e << ' ';
    }
    return 0;
}