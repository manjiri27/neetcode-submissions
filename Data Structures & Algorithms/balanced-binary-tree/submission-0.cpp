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
    bool isBalanced(TreeNode* root) 
    {
        int flag =0;
        if(root == nullptr)
            return true;

        int h = abs(maxheight(root->left)-maxheight(root->right));
        if(h>1)
        {
            return false;
        }

       if(isBalanced(root -> left) && isBalanced(root -> right))
            return true;
        else
            return false;

    }
    int maxheight(TreeNode* node)
    {
        if(node == nullptr)
            return 0;

        return 1 + max(maxheight(node->left),maxheight(node->right));
    }
};
