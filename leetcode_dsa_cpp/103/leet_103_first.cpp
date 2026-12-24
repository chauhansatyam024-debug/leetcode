/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> result{};
        queue<TreeNode*> q;
        if (root == nullptr) {
            return {};
        }
        q.push(root);
        int order = 0; /*if order = 1 -> left and right else right to left*/
        while (!q.empty()) {
            int sz = q.size();
            vector<int> level{};
            for (int i = 0; i < sz; i++) {
                TreeNode* node = q.front();
                q.pop();
                level.push_back(node->val);
                if (node->left != nullptr) {
                    q.push(node->left);
                }
                if (node->right != nullptr) {
                    q.push(node->right);
                }
            }
            if(order!=0){
                reverse(level.begin(),level.end());
            }
            order = order == 0 ? 1 : 0;
            result.push_back(level);
        }
        return result;
    }
};
