class Solution {
public:
    string multiply(string num1, string num2) {
        if(num1 == "0" || num2 == "0"){
            return "0";
        }
        int n1 = num1.size();
        int n2 = num2.size();
        vector<int> result(n1+n2,0);
        for(int i = n1-1; i>=0; i--){
            for(int j = n2-1; j>=0; j--){
                int digit = num1[i]-'0';
                int digit2 = num2[j] -'0';
                int p1 = i+j;
                int p2 = i+j+1;
                int sum = result[p2] + digit * digit2;
                result[p2]=sum%10;
                result[p1]+=sum/10;
            }
        }
        string res = "";
        for(int num : result){
            if(res.empty() && num == 0){
                continue;
            }
            res+=(to_string(num));
        }
        return res;


    }
};
