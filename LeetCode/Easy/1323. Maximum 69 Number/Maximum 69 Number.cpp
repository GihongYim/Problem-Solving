class Solution {
public:
    int maximum69Number (int num) {
        string n = to_string(num);

        size_t pos = n.find('6');
        if (pos == string::npos) {
            return num;
        }

        n[pos] = '9';

        return stoi(n);
    }
};