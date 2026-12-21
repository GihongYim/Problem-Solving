class Solution {
public:
    string freqAlphabets(string s) {
        string ret;

        for (int i = s.size() - 1; i >= 0;) {
            int num;

            if (s[i] == '#') {
                num = (s[i - 2] - '0') * 10 + (s[i - 1] - '0');
                i -= 3;
            } else {
                num = s[i] - '0';
                i--;
            }

            ret += 'a' + num - 1;
        }

        reverse(ret.begin(), ret.end());

        return ret;
    }
};