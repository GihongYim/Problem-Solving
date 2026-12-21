class Solution {
public:
    string freqAlphabets(string s) {
        string ret = "";
        int i = s.length() - 1;
        string code;
        while (i >= 0) {
            if (s[i] == '#') {
                code = s.substr(i - 2, 2);

                int num = stoi(code);
                ret += 'a' + num - 1;

                i -= 3;
            } else {
                int num = s[i] - '0';
                ret += 'a' + num - 1;

                i--;
            }
        }

        reverse(ret.begin(), ret.end());

        return ret;
    }
};