class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int arr[101] = {0};
        for(int n : bulbs){
            arr[n] = arr[n] == 0 ? 1 : 0;
        }
        vector<int> result{};
        for(int i =0 ;i<=100; i++){
            if(arr[i] != 0){
                result.push_back(i);
            }
        }
        return result;
    }
};
