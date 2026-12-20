#include <iostream>
using namespace std;

bool inRange(int value, int min, int max) {
    return value >= min && value < max;
}

int main() {
    const int dx[] = {1, 0, -1, 0};
    const int dy[] = {0, 1, 0, -1};

    int h, w;
    cin >> h >> w;

    for (int y = 0; y < h; ++y) {
        for (int x = 0; x < w; ++x) {
            int ans = 0;
            for (int k = 0; k < 4; ++k) {
                const int nx = x + dx[k];
                const int ny = y + dy[k];
                if (inRange(nx, 0, w) && inRange(ny, 0, h)) {
                    ans++;
                }
            }
            cout << ans << " ";
        }
        cout << "\n";
    }
    return 0;
}
