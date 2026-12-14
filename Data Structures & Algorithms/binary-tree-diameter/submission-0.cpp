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
    int diameterOfBinaryTree(TreeNode* root) 
    {
        if(root == nullptr)
        return 0;

        int heightleft = maxheight(root->left);
        int heightright = maxheight(root->right);
        int diam = heightleft+heightright;
        int s1  = diameterOfBinaryTree(root->left);
        int diameter = max(diam,s1);
        int s2 = diameterOfBinaryTree(root->right);
        diameter = max(diameter,s2);

        return diameter;
        
    }
    int maxheight(TreeNode *node)
    {
        if(node == nullptr)
            return 0;
        
        return 1 + max(maxheight(node->left),maxheight(node->right));
    }
};
