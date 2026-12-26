#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> a(N);
    for (int i = 0; i < N; i++) cin >> a[i];

    long long move = 0;
    for (int i = 0; i < N; i++) {
        int b;
        cin >> b;
        if (b > a[i]) move += b - a[i];
    }

    cout << move << '\n';
    return 0;
}