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
    vector<int> rightSideView(TreeNode* root) 
    {
        queue<TreeNode*> q;
        vector<vector<int>> res;
        vector<int>ans;

        if(!root) return {};

        q.push(root);

        while(!q.empty())
        {
            int n = q.size();
            vector<int> lev;

            for(int i = 0; i < n; i++)
            {
                TreeNode* node = q.front();
                q.pop();

                lev.push_back(node->val);

                if(node->left)
                    q.push(node->left);

                if(node->right)
                    q.push(node->right);
            }

            res.push_back(lev);
        }
        for(int i=0 ; i<res.size() ; i++)
        {
            ans.push_back(res[i][res[i].size()-1]);
        }
        return ans;
    }
};