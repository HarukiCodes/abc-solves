#include <iostream>

using namespace std;

int main() {
    long long n;
    cin >> n;

    long long ans = 0;
    for (long long a = 1; a * a <= n; ++a) {
        for (long long b = a; b <= n; ++b) {
            long long c = n / a / b;
            if (c < b) {
                break;
            }
            ans += c - b + 1;
        }
    }
    cout << ans << endl;
    return 0;
}


// 解答例
// #include <iostream>

// using namespace std;

// int main() {
//     long long n;
//     cin >> n;

//     long long ans = 0;
//     for (long long a = 1; a * a * a <= n; ++a) {
//         for (long long b = a; b * b * a <= n; ++b) {
//             long long c = n / a / b;
//             if (c < b) {
//                 break;
//             }
//             ans += c - b + 1;
//         }
//     }
//     cout << ans << endl;
//     return 0;
// }
