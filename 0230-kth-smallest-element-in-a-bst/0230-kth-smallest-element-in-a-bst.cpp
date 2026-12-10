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
    int kthSmallest(TreeNode* root, int k) {
        int ans = -1;
        if(!root) return ans;
        while(root){
            if(!root->left){
                k--;
                if(k== 0) ans = root->val;
                root = root->right;
            }else{
                TreeNode* prev = root->left;
                while(prev->right && prev->right!=root){
                    prev = prev->right;
                }
                if(prev->right == nullptr){
                   prev->right = root;
                   root = root->left; 
                }else{
                    prev->right = nullptr;
                    k--;
                    if(k == 0){
                        ans = root->val;
                    }
                    root = root->right;
                }
            }
        }
        return ans;
    }
};