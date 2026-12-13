#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int num, rem;
    
    while (cin >> num >> rem && (num || rem)) {
        int n = num - rem;

        int triple = (n >= 3 && n % 2 == 1);
        int pairs = (n - 3 * triple) / 2;

        cout << pairs << ' ' << triple << '\n';
    }

    return 0;
}