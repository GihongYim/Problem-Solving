#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N;
    string name;

    cin >> N;
    cin >> name;

    int ret = 0;

    for (int i = 0; i < N; i++) {
        ret += name[i] - 'A' + 1;
    }

    cout << ret << "\n";

    return 0;

}