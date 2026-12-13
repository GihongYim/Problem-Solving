#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int num, rem;
    int count = 0;
    while (cin >> num >> rem) {
        if (num == 0 && rem == 0) {
            break;
        }

        count = num - rem;
        if (count <= 1) {
            cout << 0 << ' ' << 0 << '\n';
        } else if (count % 2 == 0) {
            cout << count / 2 << ' ' << 0 << '\n';
        } else {
            cout << count / 2 - 1 << ' ' << 1 << '\n';
        }
    }

    return 0;
}