#include <iostream>
using namespace std;

int main() {
    int counts[14]{};
    for (int i = 0; i < 7; ++i) {
        int a;
        cin >> a;
        counts[a]++;
    }
    bool three = false, two = false;
    for (int i = 1; i <= 13; ++i) {
        if (counts[i] == 2) {
            two = true;
        } else if (counts[i] == 3) {
            three = true;
        }
    }
    if (three && three) {
        cout << "Yes\n";
    } else {
        cout << "No\n";
    }
    return 0;
}