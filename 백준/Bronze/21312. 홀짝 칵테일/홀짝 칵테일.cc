#include <bits/stdc++.h>
using namespace std;

bool cmp(int a, int b) {
    if (a % 2 == 0 && b % 2 != 0) return true;
    if (a % 2 != 0 && b % 2 == 0) return false;
    return a < b;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int a, b, c;

    cin >> a >> b >> c;

    vector<int> arr = {a, b, c};
    arr.resize(8);

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (i == j) continue;
            arr.push_back(arr[i] * arr[j]);
        }
    }
    arr.push_back(arr[0] * arr[1] * arr[2]);

    sort(arr.begin(), arr.end(), cmp);

    cout << arr.back() << '\n';
    return 0;
}