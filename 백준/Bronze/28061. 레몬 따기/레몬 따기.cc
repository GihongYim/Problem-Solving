#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    int ret = 0;
    for (int i = 0; i < N; i++) {
        int a;
        cin >> a;
        ret = max(ret, a - (N - i));
    }

    cout << ret << '\n';
    return 0;
}