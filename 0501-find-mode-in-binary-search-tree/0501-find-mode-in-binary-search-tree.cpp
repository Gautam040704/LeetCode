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
void inorder(TreeNode* root,vector<int> &ans,int &maxCount,unordered_map<int,int> &counts){
    if(root==NULL){
        return;
    }
    inorder(root->left,ans,maxCount,counts);

    int count=++counts[root->val];
    if(count>maxCount){
        maxCount=count;
        ans.clear();
        ans.push_back(root->val);
    }else if(count==maxCount){
        ans.push_back(root->val);
    }

    inorder(root->right,ans,maxCount,counts);
}
    vector<int> findMode(TreeNode* root) {
        unordered_map<int,int> counts;
        int maxCount=0;
        vector<int> ans;

        inorder(root,ans,maxCount,counts);

        return ans;
    }
};