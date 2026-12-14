class Solution {
public:
    int subtractProductAndSum(int n) {
        int s = 0;
        int m = 1;

        string num = to_string(n);

        for (int i = 0; i < num.length(); i++) {
            s += (num[i] - '0');
            m *= (num[i] - '0');
        }

        return m - s;
    }
};