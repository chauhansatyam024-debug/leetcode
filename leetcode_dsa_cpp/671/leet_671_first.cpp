/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:

    int findSecondMinimumValue(TreeNode* root) {
        vector<int> chk{};
        mins(root,chk);

        long min1 = INT_MAX;
        long min2 = LONG_MAX;
        for(int i =0 ; i<chk.size(); i++){
            if(chk[i] <= min1){
                min1 = chk[i];
            }
            else if(chk[i] > min1 && chk[i] < min2){
                min2 = chk[i];
            }
        }

        return min2 == LONG_MAX ? -1 : min2;
    }
    void mins(TreeNode *t1,vector<int>&chk){
        if(!t1){
            return;
        }
        chk.push_back(t1->val);

        mins(t1->left,chk);
        mins(t1->right,chk);
    }
};
