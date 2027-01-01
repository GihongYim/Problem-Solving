#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    string s;
    cin >> N >> s;

    int security = 0;

    for (int i = 0; i < s.size();) {
        if (s[i] == 's') {
            security++;
            i += 8;
        } else {
            i += 7;
        }
    }

    if (security * 2 > N) {
        cout << "security!\n";
    } else if (security * 2 < N) {
        cout << "bigdata?\n";
    } else {
        cout << "bigdata? security!\n";
    }

    return 0;
}