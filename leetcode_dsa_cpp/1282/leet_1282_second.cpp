class Solution {
public:
    vector<vector<int>> groupThePeople(vector<int>& g) {
        vector<vector<int>> result , temp(g.size()+1);

        for(int i =0 ;i<g.size(); i++){
            int size =g[i];
            temp[size].push_back(i);
            if(size == temp[size].size()){
                result.push_back({});
                swap(result.back(),temp[size]);
            }
        }
        return result;
    }
};
