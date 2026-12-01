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
    int min_diff = INT_MAX;
    int prev = -1;
    
    void inorder(TreeNode* node) {
        if (node == nullptr) return;
        
        inorder(node->left);
        
        if (prev != -1) {
            min_diff = min(min_diff, node->val - prev);
        }
        prev = node->val;
        
        inorder(node->right);
    }
    
    int getMinimumDifference(TreeNode* root) {
        inorder(root);
        return min_diff;
    }
};



