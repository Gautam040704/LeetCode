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
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        ListNode* temp=head;
        vector<vector<int>> ans(m, vector<int> (n,-1));
        int count=0;
        int total=m*n;
        int startrow=0;
        int startcol=0;
        int endrow=m-1;
        int endcol=n-1;
        while(count<=total && temp!=NULL){
            for(int index=startcol; count<=total && index<=endcol;index++){
                if(temp!=NULL){
                    ans[startrow][index]=temp->val;
                    temp=temp->next;
                }
                count++;
            }
            startrow++;
            for(int index=startrow; count<=total && index<=endrow;index++){
                if(temp!=NULL){
                    ans[index][endcol]=temp->val;
                    temp=temp->next;
                }
                count++;
            }
            endcol--;
            for(int index=endcol; count<=total && index>=startcol;index--){
                if(temp!=NULL){
                    ans[endrow][index]=temp->val;
                    temp=temp->next;
                }
                count++;
            }
            endrow--;
            for(int index=endrow; count<=total && index>=startrow;index--){
                if(temp!=NULL){
                    ans[index][startcol]=temp->val;
                    temp=temp->next;
                }
                count++;
            }
            startcol++;
        }
        return ans;
    }
};