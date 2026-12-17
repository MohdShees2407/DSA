class Solution {
public:
    void solve(TreeNode* root,vector<string>& ans,string s)
    {
        if(root==NULL)
            return;
        
        s+=to_string(root->val);
        
        if(root->right==NULL && root->left==NULL)
        {
            ans.push_back(s);
            return;
        }
        s+="->";
        
        solve(root->left,ans,s);
        solve(root->right,ans,s);
    }
    vector<string> binaryTreePaths(TreeNode* root) 
    {
         vector<string> ans;
        solve(root,ans,"");
        return ans;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna