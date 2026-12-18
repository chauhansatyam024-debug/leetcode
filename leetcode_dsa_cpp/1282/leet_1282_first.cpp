class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& groupSizes) {
        map<int,vector<int>> ok{};
        vector<vector<int>> result{};
        for(int i = 0 ; i<groupSizes.size(); i++){
            int size = groupSizes[i];
            ok[size].push_back(i);
            if(size == ok[size].size()){
                result.push_back(ok[size]);
                ok[size].clear();
            }  
        }
        return result;
    }
};
