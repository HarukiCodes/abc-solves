#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    long long ans = 0;
    // A*A*A <= A*B*C <= N
    for (long long a = 1; a * a * a <= n; ++a) {
        // B*B <= B*C <= N/A
        for (long long b = a; a * b * b <= n; ++b) {
            // C <= N/A*B
            const long long c = n / (a * b);
            ans += c > 0 ? c - b + 1 : 0;
        }
    }
    cout << ans << '\n';
    return 0;
}