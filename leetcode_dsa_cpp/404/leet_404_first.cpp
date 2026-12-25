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
    int sumOfLeftLeaves(TreeNode* root) {
        int sumss =0;
        sums(root,sumss);
        return sumss;
    }
    void sums(TreeNode*t1,int &sumss){
        if(!t1){
            return ;
        }
        if(t1->left && !t1->left->left && !t1->left->right){
            sumss+=t1->left->val;
        }
        sums(t1->left,sumss);
        sums(t1->right,sumss);
    }
};
