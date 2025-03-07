/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int> ans;
        while(head!=NULL){
            ans.push_back(head->val);
            head=head->next;
        }
        stack<int> st;

        for(int i=0;i<ans.size();i++){
            while(!st.empty() && ans[i]>ans[st.top()]){
                int temp=st.top();
                st.pop();
                ans[temp]=ans[i];
            }
            st.push(i);
        }
        while(!st.empty()){
            ans[st.top()]=0;
            st.pop();
        }
        ans[ans.size()-1]=0;
        return ans;

        
    }
};