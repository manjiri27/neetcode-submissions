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
    int goodNodes(TreeNode* root) 
    {
        int c = dfs(root,root -> val);
        return c;       
    }
    int dfs(TreeNode* node, int maxval)
    {
        int c=0 ;
        if(!node)
            return 0;

        if(node->val>=maxval)
            c++;
        maxval = max(maxval,node->val);
        c += dfs(node->left, maxval);
        c += dfs(node->right, maxval);
        return c;
    }
};
