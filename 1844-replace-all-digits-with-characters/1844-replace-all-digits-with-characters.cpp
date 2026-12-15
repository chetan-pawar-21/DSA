class Solution {
public:
    string replaceDigits(string s) {
        string str;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                char c = s[i - 1];
                char d = s[i];
                c = c + (d-'0');
                str+=c;
            } else {
                str += s[i];
            }
        }
        return str;
    }
};