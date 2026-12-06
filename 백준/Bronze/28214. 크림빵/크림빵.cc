#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N, K, P;
    int ret = 0;
    cin >> N >> K >> P;

    vector<int> bread(N * K);
    int pCnt = 0;

    for (int i = 0; i < N; i++) {
        pCnt = 0;
        for (int j = 0; j < K; j++) {
            cin >> bread[i * K + j];
            if (bread[i * K + j] == 0) {
                pCnt++;
            }
        }

        if (pCnt < P) {
            ret++;
        } 
    }

    cout << ret << '\n';

    return 0;
}