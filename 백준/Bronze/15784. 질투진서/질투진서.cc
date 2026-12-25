#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N;
    int x[1001][1001];
    int a, b;
    cin >> N >> a >> b;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cin >> x[i][j];
        }
    }

    for (int i = 0; i < N; i++) {
        if (x[a - 1][i] > x[a - 1][b - 1]) {
            cout << "ANGRY" << "\n";
            return 0;
        }

        if (x[i][b - 1] > x[a - 1][b - 1]) {
            cout << "ANGRY" << "\n";
            return 0;
        }
    }

    cout << "HAPPY" << "\n";

    return 0;
}