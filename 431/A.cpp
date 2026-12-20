#include <iostream>
using namespace std;

int main() {
    int h, b;
    cin >> h >> b;
    cout << std::max(0, h - b) << "\n";
    return 0;
}
