class Solution {
public:
    int minDeletion(string s, int k) {
        int result = 0;
        int cnt = 0;
        int freq[26]={0};
        for(char c: s){
            freq[c-'a']++;

        }
        vector<int> f;
        for(int i =0 ;i<26; i++){
            if(freq[i] > 0){
                f.push_back(freq[i]);
            }
        }
        int cnt = f.size();
        sort(f.begin(),f.end());
        for(int i =0 ;i<cnt-k; i++){
            result+=f[i];
        }
        return result;

    }
};
