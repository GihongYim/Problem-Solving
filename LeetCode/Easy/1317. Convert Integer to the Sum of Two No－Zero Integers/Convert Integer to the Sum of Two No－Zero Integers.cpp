class Solution {
public:
    bool hasZero(int n) {
        string m = to_string(n);

        for (int i = 0; i < m.length(); i++) {
            if (m[i] == '0') {
                return true;
            }
        }

        return false;
    }
    vector<int> getNoZeroIntegers(int n) {
        int a = 1;
        int b = n - 1;

        while (a < b) {
            if (!hasZero(a) && !hasZero(b)) {
                return {a, b};
            } 
            a++;
            b--;
        }

        return {};
    }
};