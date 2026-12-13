#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<vector<int>> grid(n, vector<int>(n, -1));

    int r = (n - 1) / 2;
    int c = (n - 1) / 2;

    int dr[] = {0, 1, 0, -1};
    int dc[] = {1, 0, -1, 0};

    int val = 0;
    grid[r][c] = val++;

    int step = 1;
    int dir = 0;

    while (val < n * n) {
        for (int repeat = 0; repeat < 2; ++repeat) {
            for (int i = 0; i < step; ++i) {
                r += dr[dir];
                c += dc[dir];
                if (r >= 0 && r < n && c >= 0 && c < n && val < n * n) {
                    grid[r][c] = val++;
                }
            }
            dir = (dir + 1) % 4;
        }
        step++;
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << grid[i][j] << " ";
        }
        cout << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
