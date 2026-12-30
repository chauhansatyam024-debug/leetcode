class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> chk{};
        for(string s : arr){
            chk[s]++;
        }
        int cnt = 0;
        for(string s : arr){
            if(chk[s] <= 1){
                cnt++;
                if(cnt == k){
                    return s;
                }
            }
        }

        return "";
    }
};
