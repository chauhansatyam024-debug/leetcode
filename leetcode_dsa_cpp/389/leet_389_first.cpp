class Solution {
public:
    char findTheDifference(string s, string t) {
        int sum1 = 0;
        for(char c : t){
            sum1 +=(int)c;
        }
        for(char c : s){
            sum1-=(int)c;
        }

        return static_cast<char>(sum1);
        
    }
};
