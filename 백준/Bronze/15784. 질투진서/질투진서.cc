#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, a, b;
    cin >> N >> a >> b;
    --a;
    --b;

    int target = 0;
    int row_max = 0;
    int col_max = 0;

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            int v;
            cin >> v;
            if (i == a && j == b) target = v;
            if (i == a) row_max = max(row_max, v);
            if (j == b) col_max = max(col_max, v);
        }
    }

    if (row_max > target || col_max > target) {
        cout << "ANGRY\n";
    } else {
        cout << "HAPPY\n";
    }
    return 0;
}