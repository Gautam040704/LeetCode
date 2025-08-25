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
    void inorder(TreeNode* root, vector<int> &in){
        if(root == NULL)
            return;
        
        inorder(root->left, in);
        in.push_back(root->val);
        inorder(root->right, in);
    }

    void solve(TreeNode* root, int &cnt, int k, int &element){
        if(root == NULL || cnt >= k)
            return;

        solve(root->left, cnt, k, element);
        cnt++;
        if(cnt == k){
            element = root->val;
            return;
        }
        solve(root->right, cnt, k, element);
    }

    int kthSmallest(TreeNode* root, int k) {
        vector<int> in;
        // inorder(root, in);
        // return in[k-1];

        int cnt = 0;
        int element = -1;
        solve(root, cnt, k, element);
        return element;
    }
};