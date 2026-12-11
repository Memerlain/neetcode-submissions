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
private:
    bool balanced = true;
    int height(TreeNode* root){
        if (root == nullptr){
            return -1;
        }
        int leftH = height(root->left);
        int rightH = height(root->right);
        if (abs(leftH - rightH) > 1){
            balanced = false;
        }
        return 1 + max(leftH, rightH);
    }
public:
    bool isBalanced(TreeNode* root) {
        balanced = true;
        height(root);
        return balanced;
    }
};
