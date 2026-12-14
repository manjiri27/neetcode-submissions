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
    string serialize(TreeNode* root) {
        string res;
        serialize(root, res);
        return res;
    }

    void serialize(TreeNode* root, string& res) {
        if (root == nullptr) {
            res += "$#";
            return;
        }

        res += "$";
        res += to_string(root->val);
        serialize(root->left, res);
        serialize(root->right, res);
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        string s1 = serialize(root);
        string s2 = serialize(subRoot);

        return s1.find(s2) != string::npos;
    }
};