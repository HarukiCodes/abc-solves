#include <algorithm>
#include <cstddef>
#include <iostream>
using namespace std;

int main() {
    const string dir[] = {
        "N", "NE", "E", "SE", "S", "SW", "W", "NW",
    };
    string d;
    cin >> d;
    size_t index = distance(begin(dir), find(begin(dir), end(dir), d));
    cout << dir[(index + 4) % 8] << "\n";
    return 0;
}