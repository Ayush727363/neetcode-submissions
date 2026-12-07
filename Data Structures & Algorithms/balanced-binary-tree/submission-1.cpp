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
    bool f = 1;

    int dfs(TreeNode* root){
        if(!root || f == 0) return 0;

        int l = dfs(root->left);
        int r = dfs(root->right);

        if(abs(r-l) > 1) f = 0;

        return 1+ max(l, r);
    }

    bool isBalanced(TreeNode* root) {
        dfs(root);
        return f;
    }
};
