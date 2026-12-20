#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    long long d;
    cin >> n >> d;
    vector<long long> x(n);
    for (auto& v : x) {
        cin >> v;
    }
    vector<int> ans;
    for (int i = 0; i < n; i++) {
        bool yes = true;
        for (int j = 0; j < n; j++) {
            if (i != j && abs(x[i] - x[j]) < d) {
                yes = false;
            }
        }
        if (yes) {
            ans.push_back(i + 1);
        }
    }
    cout << ans.size() << endl;
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }
    std::cout << endl;
    return 0;
}
