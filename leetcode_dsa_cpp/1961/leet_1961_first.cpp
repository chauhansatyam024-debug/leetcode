class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp ="";
        for(const string &w : words){
            temp+=w;
            if(temp == s){
                return true;
            }
            if(temp.size() > s.size()){
                return false;
            }
        }
        
        return false;
    }
};
