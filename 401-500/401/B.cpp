#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    string s;
    int ans = 0;
    bool login = false;
    for (int i = 0; i < n; i++) {
        cin >> s;
        if (s == "login") {
            login = true;
        } else if (s == "logout") {
            login = false;
        } else if (s == "private" && !login) {
            ans++;
        }
    }
    cout << ans << '\n';
    return 0;
}