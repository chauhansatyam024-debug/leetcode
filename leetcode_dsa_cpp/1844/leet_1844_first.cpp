class Solution {
public:
    string replaceDigits(string s) {
        char seen = s[0];
        for(int i = 1; i<s.size(); i++){
            if(isdigit(s[i])){
                int temp = static_cast<int>(s[i]-'0') + static_cast<int>(seen);
                s[i] = static_cast<char>(temp);
            }
            seen = s[i];
        }
        return s;
    }
};
