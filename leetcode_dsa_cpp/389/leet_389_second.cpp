class Solution {
public:
    char findTheDifference(string s, string t) {
        char result = 0;
        for(char c : t){
            result^=c;
        }
        for(char c : s){
            result^=c;
        }
        return result;
        
    }
};
