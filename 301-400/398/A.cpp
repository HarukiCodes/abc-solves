#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    if (n % 2 == 1) {
        string s(n - 1, '-');
        cout << s.insert(n / 2, "=") << '\n';
    } else {
        string s(n - 2, '-');
        cout << s.insert(n / 2 - 1, "==") << '\n';
    }
    return 0;
}