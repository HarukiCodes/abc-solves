#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, x;
    cin >> n;
    vector<int> a(n);
    for (auto& e : a) {
        cin >> e;
    }
    cin >> x;
    cout << a[x - 1] << '\n';
    return 0;
}