class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> index{};
        int n = nums.size();
        for(int i = 0; i<n ; i++){
            index[nums[i]] = i;
        }
        for(int i = 0 ; i<operations.size() ; i++){
            int in = index[operations[i][0]];
            nums[in] = operations[i][1];
            index[operations[i][1]] = in;
            index.erase(operations[i][0]);

        }
        return nums;
        
    }
};
