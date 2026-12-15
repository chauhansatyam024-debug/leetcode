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
    vector<int> ch{};
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> result{};

        chk(root,targetSum,result);

        return result;
        
    }
    void chk(TreeNode * t1,int targetSum,vector<vector<int>>&result){
        if(!t1){
            return;
        }
        ch.push_back(t1->val);
        targetSum-=t1->val;
        if(!t1->left && !t1->right && targetSum == 0){
            result.push_back(ch);
        }
        chk(t1->left,targetSum,result);
        chk(t1->right,targetSum,result);

        ch.pop_back();

    }
    
};
