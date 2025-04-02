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
    int countNodes(TreeNode* root){
        if(root==NULL){
            return 0;
        }

        int ans=1+countNodes(root->left)+countNodes(root->right);
        return ans;
    }

    bool isCBT(TreeNode* root,int index,int cnt){
        if(root==NULL){
            return true;
        }

        if(index>=cnt){
            return false;
        }
        else{
            bool left=isCBT(root->left,2*index+1,cnt);
            bool right=isCBT(root->right,2*index+2,cnt);

            return (left && right);
        }
    }

    bool isMinOrder(TreeNode* root){
        //leaf node
        if(root->left==NULL && root->right==NULL){
            return true;
        }

        if(root->right==NULL){
            return (root->val<root->left->val);
        }
        else{
            bool left=(root->left);
            bool right=(root->right);

            return (left && right && (root->val<root->left->val && root->val<root->right->val));
        }
    }

    bool isCompleteTree(TreeNode* root) {
        int index=0;
        int totalCount=countNodes(root);
        if(isCBT(root,index,totalCount) && isMinOrder(root)){
            return true;
        }
        else{
            return false;
        }
    }
};