#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N;
    string s;
    int idx = 0;
    int security = 0;

    cin >> N;
    cin >> s;

    for (int i = 0; i < N; i++) {
        if (s[idx] == 's') {
            security++;
            idx += 8;
        } else {
            idx += 7;
        }
    }
    if (security * 2 > N) {
        cout << "security!" << '\n';
    } else if (security * 2 < N) {
        cout << "bigdata?" << '\n';
    } else {
        cout << "bigdata? security!" << '\n';
    }
    return 0;
}