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
    int sumNumbers(TreeNode* root) {
        if(root == nullptr) return 0;
        return sums(root,0);
        
    }
    int sums(TreeNode * t1,int a){
        if(t1 == nullptr){
            return 0;
        }
        a = a*10 + t1->val;

        if(!t1->left && !t1->right){
            return a;
        }

        return sums(t1->left,a) + sums(t1->right,a);
    }
};
