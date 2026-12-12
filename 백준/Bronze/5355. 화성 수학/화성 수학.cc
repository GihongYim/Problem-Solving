#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int T;

    cin >> T;
    double num;
    string line;
    string ch;

    for (int t = 1; t <= T; t++) {
        while (getline(cin, line)) {
            if (!line.empty()) {
                break;
            }
        }

        stringstream ss(line);

        ss >> num;

        while (ss >> ch) {
            if (ch == "@") {
                num *= 3;
            } else if (ch == "%") {
                num += 5;
            } else if (ch == "#") {
                num -= 7;
            }
        }
        cout << fixed;
        cout.precision(2);
        cout << num << '\n';
    }
    return 0;
}