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
    vector<vector<int>> levelOrder(TreeNode* root) {
        int level = 0;
        int leng = highest(root);
        vector<vector<int>> result(leng);
        psh(root,result,level);
        return result;
    }
    void psh(TreeNode * t1,vector<vector<int>> &result,int level){
        if(t1 == nullptr){
            return;
        }
        result[level].push_back(t1->val);
        psh(t1->left,result,level + 1);
        psh(t1->right,result,level + 1);        
    }
    int highest(TreeNode *t1){
        if(t1 == nullptr){
            return 0;
        }
        int left  = highest(t1->left);
        int right = highest(t1->right);
        return 1 + max(left,right);
    }

};
