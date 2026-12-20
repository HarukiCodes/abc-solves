#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, q;
    cin >> n >> q;
    vector<int> pigeon_positions(n);
    vector<int> pigeon_counts(n, 1);
    for (int i = 0; i < n; ++i) {
        pigeon_positions[i] = i;
    }
    int nest_count = 0;
    while (q--) {
        int type;
        cin >> type;
        if (type == 1) {
            int p, h;
            cin >> p >> h;

            const int before = pigeon_positions[p - 1];

            pigeon_positions[p - 1] = h - 1;

            // There will not be more than one.
            pigeon_counts[before]--;
            if (pigeon_counts[before] == 1) {
                nest_count--;
            }

            // There will be more than one.
            if (pigeon_counts[h - 1] == 1) {
                nest_count++;
            }
            pigeon_counts[h - 1]++;
        } else {
            cout << nest_count << '\n';
        }
    }
    return 0;
}