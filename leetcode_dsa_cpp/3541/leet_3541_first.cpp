class Solution {
public: // ignore this code and chk second code
    int maxFreqSum(string s) {
        int vow = 0;
        int con = 0;
        int temp = 0;
        int temp2 = 0;
        sort(s.begin(), s.end());
        for (int i = 0; i < s.size(); i++) {
            if (i + 1 == s.size() || s[i] != s[i + 1]) {
                if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' ||
                    s[i] == 'u') {
                    temp++;
                } else {
                    temp2++;
                }
                vow = max(temp, vow);
                con = max(temp2, con);
                temp = 0;
                temp2 = 0;
                continue;
            }
            if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' ||
                s[i] == 'u') {
                temp++;
            } else {
                temp2++;
            }
        }

        return vow + con;
    }
};
