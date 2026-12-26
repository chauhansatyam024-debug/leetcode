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
    void flatten(TreeNode* root) {
        vector<TreeNode*> vt;
        chking(root,vt);
        if(root == nullptr){
            return;
        }
        TreeNode * temp = root;
        for(int i =0 ; i<vt.size() ;i++){
            if(i+1 >= vt.size()){
                break;
            }
            vt[i]->right = vt[i+1];
            vt[i]->left = nullptr;
        }
        vt[vt.size()-1]->right = nullptr;
        vt[vt.size()-1]->left = nullptr;

        

    }
    void chking(TreeNode * t1,vector<TreeNode*>&vt){
        if(t1== nullptr){
            return;
        }
        vt.push_back(t1);
        chking(t1->left,vt);
        chking(t1->right,vt);
    }
};
