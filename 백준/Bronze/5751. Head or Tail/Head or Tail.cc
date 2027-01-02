#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int N;
    int mary = 0, john = 0;
    while (1) {
        cin >> N;
        if (N == 0) {
            break;
        }
        mary = 0;
        john = 0;

        for (int i = 0; i < N; i++) {
            int x;
            cin >> x;

            if (x == 0) {
                mary++;
            } else {
                john++;
            }
        }
        cout << "Mary won " << mary << " times and John won " << john << " times" << '\n';
    }


    return 0;
}