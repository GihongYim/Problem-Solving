#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int T;

    int n, m;

    cin >> T;

    for (int t = 1; t <= T; t++) {
        cin >> n >> m;

        if (n < 12 || m < 4) {
            cout << -1 << '\n';
        } else {
            cout << 11 * m + 4 << '\n';
        }
    }

    return 0;
}