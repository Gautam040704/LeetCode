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
    int solve(TreeNode* root, int num){
        if(root){
            int k = solve(root->left, max(root->val, num)) + solve(root->right, max(root->val, num));
            if(root->val >= num)
                k++;
            return k;
        }
        return 0;
    }

    int goodNodes(TreeNode* root) {
        return solve(root, -1e8);
    }
};