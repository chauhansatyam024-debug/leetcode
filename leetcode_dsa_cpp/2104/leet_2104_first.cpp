class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sums = 0;
        for(int i =0 ;i<nums.size() ; i++){
            long long maxy = INT_MIN;
            long long miny = INT_MAX;
            for(int j = i; j<nums.size() ;j++){
                long long temp = nums[j];
                maxy = max(maxy,temp);
                miny = min(miny,temp);
                sums+=(maxy - miny);
            }
        }
        return sums;
    }
};
