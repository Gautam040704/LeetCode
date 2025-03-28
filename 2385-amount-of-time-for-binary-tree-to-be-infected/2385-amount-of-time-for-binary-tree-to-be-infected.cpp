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
    //create mapping
    //return target node
    TreeNode* createParentMapping(TreeNode* root,int start,map<TreeNode*,TreeNode*> &nodeToParent){
        TreeNode* res=NULL;
        queue<TreeNode*> q;
        q.push(root);
        nodeToParent[root]=NULL;

        while(!q.empty()){
            TreeNode* front=q.front();
            q.pop();

            if(front->val==start){
                res=front;
            }
            if(front->left){
                nodeToParent[front->left]=front;
                q.push(front->left);
            }
            if(front->right){
                nodeToParent[front->right]=front;
                q.push(front->right);
            }
        }
        return res;
    }
    int infectTree(TreeNode* root,map<TreeNode*,TreeNode*> &nodeToParent){
        map<TreeNode*,bool> visited;
        queue<TreeNode*> q;

        q.push(root);
        visited[root]=true;
        int ans=0;

        while(!q.empty()){
            bool flag=0;
            int size=q.size();
            for(int i=0;i<size;i++){
                //processing neighbouring nodes
                TreeNode* front=q.front();
                q.pop();

                if(front->left && !visited[front->left]){
                    flag=1;
                    q.push(front->left);
                    visited[front->left]=1;
                }
                if(front->right && !visited[front->right]){
                    flag=1;
                    q.push(front->right);
                    visited[front->right]=1;
                }
                if(nodeToParent[front] && !visited[nodeToParent[front]]){
                    flag=1;
                    q.push(nodeToParent[front]);
                    visited[nodeToParent[front]]=1;
                }
            }
            if(flag){
                ans++;
            }
        }
        return ans;
    }
    int amountOfTime(TreeNode* root, int start) {
        //step 1:create nodeToParent mapping
        //step 2:find target node
        //step 3:infect the tree in min time
        map<TreeNode*,TreeNode*> nodeToParent;
        TreeNode* targetNode=createParentMapping(root,start,nodeToParent);

        int ans=infectTree(targetNode,nodeToParent);

        return ans;
    }
};