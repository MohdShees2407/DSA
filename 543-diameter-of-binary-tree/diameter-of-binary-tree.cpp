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
    int level(TreeNode* root)
    {
        if(root==NULL) return 0;
        return 1+max(level(root->left),level(root->right));
    }
    void solve(TreeNode* root,int& maxDia)
    {
        if(root==NULL)return;
        int mx=level(root->left)+level(root->right);
        maxDia=max(mx,maxDia);
        solve(root->left,maxDia);
        solve(root->right,maxDia);
    }
    int diameterOfBinaryTree(TreeNode* root) 
    {
        int maxDia=0;
        solve(root,maxDia);
        return maxDia;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna