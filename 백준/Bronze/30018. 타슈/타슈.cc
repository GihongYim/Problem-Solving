#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N;
    cin >> N;

    vector<int> a(N);
    vector<int> b(N);
    for (int i = 0; i < N; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> b[i];
    }

    int move = 0;
    for (int i = 0; i < N; i++) {
        if (b[i] > a[i]) {
            move += b[i] - a[i];
        }
    }

    cout << move << "\n";
    return 0;
}