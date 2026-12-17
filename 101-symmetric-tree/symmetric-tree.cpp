class Solution {
public:
    void invert(TreeNode* root)
    {
        if(root==NULL)return;
            TreeNode* temp=root->left;
            root->left=root->right;
            root->right=temp;

        invert(root->left);
        invert(root->right);
    }
    bool isSameTree(TreeNode* p, TreeNode* q) 
    {
        if(p==NULL && q==NULL)return true;
        if(p!=NULL && q==NULL)return false;
        if(p==NULL && q!=NULL)return false;

        if(p->val != q->val)return false;
        
        bool l=isSameTree(p->left,q->left);
        if(l==false)return false;

        bool r=isSameTree(p->right,q->right);
        if(r==false)return false;
        
        return true;
    }
    bool isSymmetric(TreeNode* root) 
    {
        invert(root->left);
        return isSameTree(root->left,root->right) ;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna