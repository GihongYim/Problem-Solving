#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N;

    cin >> N;
    
    vector<int> arr(N);
    int ret = 0;

    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        arr[i] -= (N - i);
        ret = max(ret, arr[i]);
    }

    cout << ret << '\n';

    return 0;
}