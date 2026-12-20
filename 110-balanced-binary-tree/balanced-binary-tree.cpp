class Solution {
public:
    int height(TreeNode* root)
    {
        if(root==NULL) return 0;
        return 1+max(height(root->left),height(root->right));
    }
    bool isBalanced(TreeNode* root) 
    {
        if(root==NULL)return true;

        int l=height(root->left);
        int r=height(root->right);
        if(abs(l-r)<=1)
        {
            return (isBalanced(root->left) && isBalanced(root->right));
        }
        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna