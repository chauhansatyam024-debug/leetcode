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
    int deepestLeavesSum(TreeNode* root) {
        const int maxDepth = height(root);
        int sum =0;
        int level =1;
        sums(root,level,maxDepth,sum);

        return sum;

    }
    int height(TreeNode * root){
        if(root == nullptr){
            return 0;
        }
        int left = height(root->left);
        int right = height(root->right);

        return 1 + max(left,right);
    }
    void sums(TreeNode*root,int level,const int &maxDepth,int &sum){
        if(root == nullptr){
            return ;
        }
        if(level == maxDepth){
            sum+=root->val;
        }
        sums(root->left,level+1,maxDepth,sum);
        sums(root->right,level+1,maxDepth,sum);
    }
};
