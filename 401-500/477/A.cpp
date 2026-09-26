#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string colors = "BYR";
    char c;
    cin >> c;
    for (int i = 0; i < colors.size(); i++) {
        if (c == colors[i]) {
            cout << colors[(i + 1) % 3] << endl;
        }
    }
    return 0;
}
