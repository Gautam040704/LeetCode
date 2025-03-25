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
    int inorder(TreeNode* root){
        //base case
        
        if(root==NULL){
            return 0;
        }
        int ans=0;
        if(root->left != NULL && root->left->left == NULL && root->left->right == NULL){
            ans+=root->left->val;
        }
        ans+=inorder(root->left);
        ans+=inorder(root->right);
            
        return ans;
    }
    int sumOfLeftLeaves(TreeNode* root) {
        return inorder(root);
    }
};